@echo off
setlocal

set "file=download.bat"
if exist "%file%" goto :convert

set "file=../../../../cpu/wl82/tools/download.bat"
if exist "%file%" goto :convert

echo ERROR: download.bat not found.
echo Searched:
echo   1. %cd%\download.bat
echo   2. %cd%\../../../../cpu/wl82/tools/download.bat
exit /b 1

:convert
echo Found: %file%
echo Converting to Windows format (LF -^> CRLF) ...
powershell -NoProfile -ExecutionPolicy Bypass -Command "$p=(Resolve-Path '%file%').Path; $e=[Text.Encoding]::GetEncoding(28591); $t=$e.GetString([IO.File]::ReadAllBytes($p)); $cr=[string][char]13; $lf=[string][char]10; $t=$t.Replace($cr+$lf,$lf).Replace($lf,$cr+$lf); [IO.File]::WriteAllBytes($p,$e.GetBytes($t))"
if errorlevel 1 (
    echo Conversion FAILED.
    exit /b 1
)
echo Conversion OK.
exit /b 0
