@echo off
setlocal DisableDelayedExpansion
rem Standalone source-list synchronization; no PS1 or PSM1 files needed.
rem Uses Windows PowerShell 5.1 in memory; never extracts a script file.
rem Double-click and choose a CBP number; 0 cancels without writing.
rem Options: -CbpPath "project.cbp" -MakefilePath "Makefile" -Target Release
rem          -DryRun (preview only) -Mirror (also remove missing sources)
rem Set SOURCE_SYNC_NO_PAUSE=1 for automation; use -CbpPath to skip selection.
set "SOURCE_SYNC_BATCH=%~f0"
set "SOURCE_SYNC_ARG_COUNT=0"
:collect_args
if "%~1"=="" goto run_sync
set "SOURCE_SYNC_ARG_%SOURCE_SYNC_ARG_COUNT%=%~1"
set /a SOURCE_SYNC_ARG_COUNT+=1 >nul
shift
goto collect_args
:run_sync
echo ============================================================
echo  Makefile --^> Code::Blocks CBP source synchronization
echo ============================================================
echo.
"%SystemRoot%\System32\WindowsPowerShell\v1.0\powershell.exe" -NoLogo -NoProfile -ExecutionPolicy Bypass -Command "$ErrorActionPreference='Stop'; try { $text=[IO.File]::ReadAllText($env:SOURCE_SYNC_BATCH); $marker='#' + ' SOURCE_SYNC_POWERSHELL'; $offset=$text.IndexOf($marker,[StringComparison]::Ordinal); if($offset -lt 0){throw 'Embedded script not found.'}; & ([scriptblock]::Create($text.Substring($offset))) } catch { [Console]::Error.WriteLine('[ERROR] ' + $_.Exception.Message); exit 1 }"
set "SYNC_EXIT_CODE=%ERRORLEVEL%"
echo.
if "%SYNC_EXIT_CODE%"=="0" (
    echo [OK] Finished. See the synchronization result above.
) else (
    echo [ERROR] Synchronization failed. Exit code: %SYNC_EXIT_CODE%
)
echo.
if not defined SOURCE_SYNC_NO_PAUSE pause
endlocal & exit /b %SYNC_EXIT_CODE%
# SOURCE_SYNC_POWERSHELL
#requires -Version 5.1
Set-StrictMode -Version Latest
$ErrorActionPreference = 'Stop'
$script:Extensions = @('.c', '.S', '.s', '.cpp', '.cc', '.cxx')
$script:SourceVariables = @('c_SRC_FILES', 'S_SRC_FILES', 's_SRC_FILES',
    'cpp_SRC_FILES', 'cc_SRC_FILES', 'cxx_SRC_FILES')

function Read-SourceDocument([string]$Path) {
    $fullPath = [IO.Path]::GetFullPath($Path)
    $bytes = [IO.File]::ReadAllBytes($fullPath)
    $bom = $bytes.Length -ge 3 -and $bytes[0] -eq 239 -and
        $bytes[1] -eq 187 -and $bytes[2] -eq 191
    $offset = 0
    if ($bom) { $offset = 3 }
    # Fail on non-UTF-8 input rather than corrupt Chinese comments.
    $encoding = New-Object Text.UTF8Encoding($bom, $true)
    $text = $encoding.GetString($bytes, $offset, $bytes.Length - $offset)
    $newline = "`n"
    if ($text.Contains("`r`n")) { $newline = "`r`n" }
    [pscustomobject]@{
        Path = $fullPath; Text = $text; Encoding = $encoding; Newline = $newline
    }
}

function Get-SourceExtension([string]$Path) {
    $extension = [IO.Path]::GetExtension($Path)
    if ($script:Extensions -ccontains $extension) { return $extension }
    return ''
}

function Get-AbsoluteSource([string]$Base, [string]$Path) {
    $nativePath = $Path.Replace('/', [IO.Path]::DirectorySeparatorChar).
        Replace('\', [IO.Path]::DirectorySeparatorChar)
    if ([IO.Path]::IsPathRooted($nativePath)) {
        return [IO.Path]::GetFullPath($nativePath)
    }
    return [IO.Path]::GetFullPath((Join-Path $Base $nativePath))
}

function Get-RelativeSource([string]$Base, [string]$Path) {
    $separator = [IO.Path]::DirectorySeparatorChar
    $baseUri = New-Object Uri($Base.TrimEnd($separator) + $separator)
    $pathUri = New-Object Uri($Path)
    if ($baseUri.Scheme -ne $pathUri.Scheme -or
        $baseUri.Host -ne $pathUri.Host -or
        [IO.Path]::GetPathRoot($Base) -ne [IO.Path]::GetPathRoot($Path)) {
        throw "Cannot create a relative path from '$Base' to '$Path'."
    }
    return [Uri]::UnescapeDataString($baseUri.MakeRelativeUri($pathUri).ToString())
}

function New-SourceSet {
    # S and s are different Makefile groups; never case-fold file names.
    return ,(New-Object 'Collections.Generic.HashSet[string]' (
        [StringComparer]::Ordinal))
}

function Get-UniqueSources($Paths) {
    $seen = New-SourceSet
    foreach ($path in $Paths) {
        if ($seen.Add($path)) { $path }
    }
}

function Get-MakefileSources($Document) {
    $text = $Document.Text
    $base = [IO.Path]::GetDirectoryName($Document.Path)
    $rootMatches = [regex]::Matches($text,
        '(?m)^[ \t]*ROOT_PREFIX[ \t]*:=[ \t]*([^#\r\n]+)')
    if ($rootMatches.Count -ne 1) {
        throw 'Expected exactly one literal ROOT_PREFIX := path in the Makefile.'
    }
    $rootPrefix = $rootMatches[0].Groups[1].Value.Trim().Replace('\', '/')
    if ($rootPrefix -match '[\s$#]') { throw 'ROOT_PREFIX must be a literal path.' }
    $root = Get-AbsoluteSource $base $rootPrefix
    $lines = [regex]::Matches($text, '[^\r\n]*(?:\r\n|\n|$)')
    $blocks = New-Object Collections.Generic.List[object]
    $sources = New-Object Collections.Generic.List[string]
    $seenVariables = New-SourceSet
    $conditionalDepth = 0
    $pattern = '^[ \t]*(c_SRC_FILES|S_SRC_FILES|s_SRC_FILES|cpp_SRC_FILES|' +
        'cc_SRC_FILES|cxx_SRC_FILES)[ \t]*(:=|=|\+=)[ \t]*(.*)$'
    for ($i = 0; $i -lt $lines.Count; $i++) {
        $line = $lines[$i]
        $lineText = $line.Value.TrimEnd("`r", "`n")
        if ($lineText -match '^[ \t]*(ifeq|ifneq|ifdef|ifndef)\b') {
            $conditionalDepth++
        } elseif ($lineText -match '^[ \t]*endif\b') {
            $conditionalDepth--
        } elseif ($lineText -match '^[ \t]*(?:-?include|sinclude)\b' -and
            $lineText -notmatch '^[ \t]*-include[ \t]+\$\(DEP_FILES\)[ \t]*(?:#.*)?$') {
            throw 'External Makefile includes other than DEP_FILES are not supported.'
        }
        $match = [regex]::Match($lineText, $pattern)
        if (-not $match.Success) { continue }
        if ($conditionalDepth -ne 0) {
            throw 'Conditional source assignments are not supported.'
        }
        $name = $match.Groups[1].Value
        $operator = $match.Groups[2].Value
        if ($operator -ne '+=' -and $seenVariables.Contains($name)) {
            throw "Multiple base assignments for $name are not supported."
        }
        if ($operator -eq '+=' -and -not $seenVariables.Contains($name)) {
            throw "An initial assignment is required before $name +=."
        }
        [void]$seenVariables.Add($name)
        $extensionIndex = [Array]::IndexOf($script:SourceVariables, $name)
        $value = $match.Groups[3].Value
        $start = $line.Index
        do {
            # Inline comments are accepted; escaped # and spaces are not.
            $value = ($value -split '#', 2)[0].TrimEnd()
            $continued = $value.EndsWith('\')
            if ($continued) { $value = $value.Substring(0, $value.Length - 1) }
            foreach ($token in ($value.Trim() -split '\s+')) {
                if (-not $token) { continue }
                $token = $token.Replace('$(ROOT_PREFIX)', $rootPrefix).
                    Replace('${ROOT_PREFIX}', $rootPrefix)
                if ($token -match '[$\\*?;|<>"]') {
                    throw "Unsupported Makefile expression/path in ${name}: $token"
                }
                if ((Get-SourceExtension $token) -cne $script:Extensions[$extensionIndex]) {
                    throw "Wrong extension or unsupported path in ${name}: $token"
                }
                $sources.Add((Get-AbsoluteSource $base $token))
            }
            $end = $lines[$i].Index + $lines[$i].Length
            if ($continued) {
                $i++
                if ($i -ge $lines.Count -or $lines[$i].Length -eq 0) {
                    throw "Unterminated continuation in $name."
                }
                $value = $lines[$i].Value.TrimEnd("`r", "`n")
            }
        } while ($continued)
        $blocks.Add([pscustomobject]@{
            Name = $name; Start = $start; Length = $end - $start
        })
    }
    foreach ($name in $script:SourceVariables) {
        if (-not $seenVariables.Contains($name)) {
            throw "Missing Makefile source list: $name"
        }
    }
    # Do not accidentally ignore an alternate assignment syntax.
    $outside = $text
    foreach ($block in ($blocks | Sort-Object Start -Descending)) {
        $outside = $outside.Remove($block.Start, $block.Length)
    }
    if ($outside -match '(?m)^[ \t]*(?:(?:override|export)[ \t]+)?(?:c|S|s|cpp|cc|cxx)_SRC_FILES[ \t]*(?::=|=|\+=|\?=|::=|!=)') {
        throw 'Unsupported source assignment syntax.'
    }
    [pscustomobject]@{
        Root = $root; RootPrefix = $rootPrefix; Blocks = @($blocks.ToArray())
        Sources = @(Get-UniqueSources $sources)
    }
}

function Get-CbpSources($Document, [string]$Target) {
    $xml = New-Object Xml.XmlDocument
    $xml.PreserveWhitespace = $true
    $xml.XmlResolver = $null
    $xml.LoadXml($Document.Text)
    $project = $xml.SelectSingleNode('/CodeBlocks_project_file/Project')
    if ($null -eq $project) { throw 'Not a Code::Blocks project.' }
    $targets = @($project.SelectNodes('Build/Target') |
        ForEach-Object { $_.GetAttribute('title') })
    if ($targets -cnotcontains $Target) { throw "CBP target not found: $Target" }
    $base = [IO.Path]::GetDirectoryName($Document.Path)
    # Keep the original XML verbatim; only splice changed Unit elements.
    $matches = [regex]::Matches($Document.Text,
        '(?ms)^[ \t]*<Unit\b[^>]*?(?:/>|>.*?</Unit>)[ \t]*(?:\r\n|\n|$)')
    if ($matches.Count -ne $project.SelectNodes('Unit').Count) {
        throw 'Unsupported CBP Unit layout; expected one Unit per line/block.'
    }
    $units = New-Object Collections.Generic.List[object]
    $sources = New-Object Collections.Generic.List[string]
    $nodes = @($project.SelectNodes('Unit'))
    for ($i = 0; $i -lt $nodes.Count; $i++) {
        $node = $nodes[$i]
        $path = Get-AbsoluteSource $base $node.GetAttribute('filename')
        $extension = Get-SourceExtension $path
        $unitTargets = @($node.SelectNodes('Option[@target]') |
            ForEach-Object { $_.GetAttribute('target') })
        $disabled = $null -ne $node.SelectSingleNode(
            'Option[@compile="0" or @link="0"]')
        $active = -not $disabled -and ($unitTargets.Count -eq 0 -or
            $unitTargets -ccontains $Target)
        if ($extension -and $active) { $sources.Add($path) }
        $units.Add([pscustomobject]@{
            Path = $path; Extension = $extension; Active = $active
            Disabled = $disabled; Targets = $unitTargets; Node = $node
            Start = $matches[$i].Index; Length = $matches[$i].Length
            Text = $matches[$i].Value
        })
    }
    [pscustomobject]@{
        Sources = @(Get-UniqueSources $sources); Units = @($units.ToArray())
        Targets = $targets; Base = $base
    }
}

function Set-TextEdits([string]$Text, $Edits) {
    foreach ($edit in ($Edits | Sort-Object Start -Descending)) {
        $Text = $Text.Remove($edit.Start, $edit.Length).
            Insert($edit.Start, $edit.Text)
    }
    return $Text
}

function New-MakefileText($Document, $Make, $Sources) {
    $edits = New-Object Collections.Generic.List[object]
    $handled = New-SourceSet
    foreach ($block in $Make.Blocks) {
        $replacement = ''
        if ($handled.Add($block.Name)) {
            $index = [Array]::IndexOf($script:SourceVariables, $block.Name)
            $paths = @($Sources | Where-Object {
                (Get-SourceExtension $_) -ceq $script:Extensions[$index]
            } | ForEach-Object {
                $relative = Get-RelativeSource $Make.Root $_
                if ($relative -eq '..' -or $relative.StartsWith('../') -or
                    [IO.Path]::IsPathRooted($relative)) {
                    throw "Source outside ROOT_PREFIX is not supported: $_"
                }
                $makePath = $Make.RootPrefix.TrimEnd('/') + '/' + $relative
                if ($makePath -match '[\s$#\\:;*?<>|"]') {
                    throw "Source cannot be represented by this Makefile: $makePath"
                }
                $makePath
            })
            $replacement = $block.Name + ' :='
            if ($paths.Count -gt 0) {
                $replacement += ' \' + $Document.Newline
                $replacement += ($paths | ForEach-Object { "`t" + $_ }) -join
                    (' \' + $Document.Newline)
            }
            $replacement += $Document.Newline
        }
        $edits.Add([pscustomobject]@{
            Start = $block.Start; Length = $block.Length; Text = $replacement
        })
    }
    return Set-TextEdits $Document.Text $edits
}

function New-CbpText($Document, $Cbp, $Sources, [string]$Target, [bool]$Mirror) {
    $desired = New-SourceSet
    foreach ($path in $Sources) { [void]$desired.Add($path) }
    $edits = New-Object Collections.Generic.List[object]
    $present = New-SourceSet
    foreach ($unit in $Cbp.Units) {
        if (-not $unit.Extension) { continue }
        if ($desired.Contains($unit.Path)) {
            [void]$present.Add($unit.Path)
            if ($unit.Disabled) {
                throw "CBP source has compile/link disabled; enable it first: $($unit.Path)"
            }
            if (-not $unit.Active) {
                $escapedTarget = [Security.SecurityElement]::Escape($Target)
                $newText = $unit.Text.Replace('</Unit>',
                    "`t<Option target=`"$escapedTarget`" />" +
                    $Document.Newline + "`t`t</Unit>")
                if (-not $unit.Text.Contains('</Unit>')) {
                    $newText = $unit.Text.Replace('/>',
                        '>' + $Document.Newline +
                        "`t`t`t<Option target=`"$escapedTarget`" />" +
                        $Document.Newline + "`t`t</Unit>")
                }
                $edits.Add([pscustomobject]@{
                    Start = $unit.Start; Length = $unit.Length; Text = $newText
                })
            }
        } elseif ($Mirror -and $unit.Active) {
            # Remove from this target, not from other build targets.
            $otherTargets = @($unit.Targets | Where-Object { $_ -cne $Target })
            if ($unit.Targets.Count -eq 0) {
                $otherTargets = @($Cbp.Targets | Where-Object { $_ -cne $Target })
            }
            $newText = ''
            if ($otherTargets.Count -gt 0) {
                $node = $unit.Node.CloneNode($true)
                foreach ($option in @($node.SelectNodes('Option[@target]'))) {
                    [void]$node.RemoveChild($option)
                }
                foreach ($otherTarget in $otherTargets) {
                    $option = $node.OwnerDocument.CreateElement('Option')
                    $option.SetAttribute('target', $otherTarget)
                    [void]$node.AppendChild($option)
                }
                $newText = "`t`t" + $node.OuterXml + $Document.Newline
            }
            $edits.Add([pscustomobject]@{
                Start = $unit.Start; Length = $unit.Length; Text = $newText
            })
        }
    }
    $newUnits = ''
    foreach ($path in $Sources) {
        if (-not $present.Add($path)) { continue }
        $relative = Get-RelativeSource $Cbp.Base $path
        $filename = [Security.SecurityElement]::Escape($relative)
        $compiler = 'CC'
        if ((Get-SourceExtension $path) -cin @('.cpp', '.cc', '.cxx')) {
            $compiler = 'CPP'
        }
        $newUnits += "`t`t<Unit filename=`"$filename`">" + $Document.Newline +
            "`t`t`t<Option compilerVar=`"$compiler`" />" + $Document.Newline
        if ($Cbp.Targets.Count -gt 1) {
            $escapedTarget = [Security.SecurityElement]::Escape($Target)
            $newUnits += "`t`t`t<Option target=`"$escapedTarget`" />" +
                $Document.Newline
        }
        $newUnits += "`t`t</Unit>" + $Document.Newline
    }
    if ($newUnits) {
        $insert = [regex]::Match($Document.Text,
            '(?m)^[ \t]*(?:<Extensions\b|</Project>)')
        if (-not $insert.Success) { throw 'Cannot find CBP Unit insertion point.' }
        $edits.Add([pscustomobject]@{
            Start = $insert.Index; Length = 0; Text = $newUnits
        })
    }
    return Set-TextEdits $Document.Text $edits
}

function Save-SourceDocument($Document, [string]$Text) {
    $backup = $Document.Path + '.bak'
    $temp = $Document.Path + '.' + [Guid]::NewGuid().ToString('N') + '.tmp'
    try {
        [IO.File]::WriteAllText($temp, $Text, $Document.Encoding)
        # Atomically replace destination, backing up its exact original bytes.
        [IO.File]::Replace($temp, $Document.Path, $backup)
    } finally {
        if ([IO.File]::Exists($temp)) { [IO.File]::Delete($temp) }
    }
    Write-Host "Updated: $($Document.Path)"
    Write-Host "Backup:  $backup"
}

function Sync-ProjectSources {
    [CmdletBinding()]
    param(
        [ValidateSet('CbpToMakefile', 'MakefileToCbp')][string]$Direction,
        [string]$CbpPath, [string]$MakefilePath, [string]$Target,
        [switch]$Mirror, [switch]$DryRun
    )
    $cbpDocument = Read-SourceDocument $CbpPath
    $makeDocument = Read-SourceDocument $MakefilePath
    if ($cbpDocument.Path -eq $makeDocument.Path) {
        throw 'Source and destination must be different files.'
    }
    $cbp = Get-CbpSources $cbpDocument $Target
    $make = Get-MakefileSources $makeDocument
    $source = $cbp.Sources
    $existing = $make.Sources
    $destination = $makeDocument
    if ($Direction -eq 'MakefileToCbp') {
        $source = $make.Sources
        $existing = $cbp.Sources
        $destination = $cbpDocument
    }
    $desired = @($source)
    if (-not $Mirror) { $desired = @(Get-UniqueSources (@($existing) + @($source))) }
    $oldSet = New-SourceSet
    $newSet = New-SourceSet
    foreach ($path in $existing) { [void]$oldSet.Add($path) }
    foreach ($path in $desired) { [void]$newSet.Add($path) }
    $added = @($desired | Where-Object { -not $oldSet.Contains($_) })
    $removed = @($existing | Where-Object { -not $newSet.Contains($_) })
    Write-Host "$Direction (target: $Target): +$($added.Count) -$($removed.Count)"
    foreach ($path in $added) { Write-Host "  + $path" }
    foreach ($path in $removed) { Write-Host "  - $path" }
    if ($added.Count -eq 0 -and $removed.Count -eq 0) {
        Write-Host 'Already synchronized; no changes.'
        return
    }
    if ($Direction -eq 'CbpToMakefile') {
        $text = New-MakefileText $destination $make $desired
        $checkDocument = [pscustomobject]@{ Path = $destination.Path; Text = $text }
        $validated = Get-MakefileSources $checkDocument
    } else {
        $text = New-CbpText $destination $cbp $desired $Target $Mirror.IsPresent
        $checkDocument = [pscustomobject]@{ Path = $destination.Path; Text = $text }
        $validated = Get-CbpSources $checkDocument $Target
    }
    $validatedSet = New-SourceSet
    foreach ($path in $validated.Sources) { [void]$validatedSet.Add($path) }
    if (-not $validatedSet.SetEquals($newSet)) {
        throw 'Generated source list failed validation; destination was not changed.'
    }
    if ($DryRun) {
        Write-Host 'Dry run; no files or backups written.'
        return
    }
    Save-SourceDocument $destination $text
}


# Arguments are passed as environment data, never evaluated as PowerShell code.
$cliArguments = @(
    for ($i = 0; $i -lt [int]$env:SOURCE_SYNC_ARG_COUNT; $i++) {
        [Environment]::GetEnvironmentVariable("SOURCE_SYNC_ARG_$i")
    }
)
$options = @{
    CbpPath = ''; MakefilePath = ''; Target = 'Release'
    Mirror = $false; DryRun = $false
}
for ($i = 0; $i -lt $cliArguments.Count; $i++) {
    $argument = $cliArguments[$i].ToLowerInvariant()
    switch ($argument) {
        { $_ -in @('-help', '--help', '/?') } {
            Write-Host 'Usage: double-click this BAT, then enter the CBP file number.'
            Write-Host 'Or: this.bat -CbpPath "project.cbp" [-MakefilePath "Makefile"]'
            Write-Host '             [-Target Release] [-DryRun] [-Mirror]'
            Write-Host 'Default: add missing sources only. -Mirror also removes sources.'
            Write-Host 'Only source lists are synchronized; macros/libraries/flags are not converted.'
            Write-Host 'Writes automatically back up the destination as <filename>.bak.'
            Write-Host 'Explicit relative paths use the current working directory.'
            Write-Host 'Set SOURCE_SYNC_NO_PAUSE=1 to disable the final pause.'
            return
        }
        '-mirror' { $options.Mirror = $true }
        '-dryrun' { $options.DryRun = $true }
        { $_ -in @('-cbppath', '-makefilepath', '-target') } {
            if ($i + 1 -ge $cliArguments.Count) {
                throw "Missing value for $($cliArguments[$i])."
            }
            $name = $cliArguments[$i].Substring(1)
            $i++
            $options[$name] = $cliArguments[$i]
        }
        default { throw "Unknown option: $($cliArguments[$i]). Use -Help for usage." }
    }
}

$batchDirectory = [IO.Path]::GetDirectoryName($env:SOURCE_SYNC_BATCH)
if ([string]::IsNullOrWhiteSpace($options.CbpPath)) {
    $projects = @(Get-ChildItem -LiteralPath $batchDirectory -Filter '*.cbp' -File |
        Sort-Object Name)
    if ($projects.Count -eq 0) {
        throw "No .cbp files found next to this BAT: $batchDirectory. Use -CbpPath to specify another project."
    }
    Write-Host 'Choose the Code::Blocks project to synchronize:'
    Write-Host ''
    for ($i = 0; $i -lt $projects.Count; $i++) {
        Write-Host ('  [{0}] {1}' -f ($i + 1), $projects[$i].Name)
    }
    Write-Host '  [0] Cancel (no changes)'
    Write-Host ''
    while ($true) {
        Write-Host ('Enter a number (1-{0}, or 0 to cancel): ' -f $projects.Count) -NoNewline
        $selection = [Console]::ReadLine()
        if ($null -eq $selection) {
            throw 'No selection received. For automation, specify -CbpPath "project.cbp".'
        }
        $number = 0
        if (-not [int]::TryParse($selection.Trim(), [ref]$number) -or
            $number -lt 0 -or $number -gt $projects.Count) {
            Write-Host 'Invalid number. Please try again.'
            continue
        }
        if ($number -eq 0) {
            Write-Host 'Cancelled; no files or backups written.'
            return
        }
        $options.CbpPath = $projects[$number - 1].FullName
        break
    }
}
if ([string]::IsNullOrWhiteSpace($options.MakefilePath)) {
    $options.MakefilePath = Join-Path $batchDirectory 'Makefile'
}
Write-Host ''
Write-Host ('CBP:      ' + [IO.Path]::GetFullPath($options.CbpPath))
Write-Host ('Makefile: ' + [IO.Path]::GetFullPath($options.MakefilePath))
Write-Host ('Target:   ' + $options.Target)
if ($options.Mirror) {
    Write-Host 'Mode:     mirror source lists (add and remove)'
} else {
    Write-Host 'Mode:     add missing sources only'
}
if ($options.DryRun) { Write-Host 'Preview:  no files will be written' }
Write-Host 'NOTE: source lists only; macros, libraries and compiler flags are unchanged.'
Write-Host ''
Sync-ProjectSources -Direction MakefileToCbp @options
