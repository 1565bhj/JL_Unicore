@echo off
chcp 936 >nul
title 音频资源复制工具

cls
echo ========================================
echo         音频资源复制工具
echo ========================================
echo.
echo 请选择语言:
echo.
echo   [1] 中文    (cn)      [9]  韩语    (ko)
echo   [2] 英语    (en)      [10] 马来语  (ms)
echo   [3] 阿拉伯语(ar)      [11] 葡萄牙语(pt)
echo   [4] 德语    (de)      [12] 俄语    (ru)
echo   [5] 西班牙语(es)      [13] 泰语    (th)
echo   [6] 法语    (fr)      [14] 越南语  (vi)
echo   [7] 印尼语  (id)      [15] 粤语    (yue)
echo   [8] 日语    (ja)      [16] 印地语  (hi)
echo.
echo   [0] 退出
echo.
echo ========================================
set /p choice=请输入选项编号 (0-16): 

if "%choice%"=="0" goto exit

:: 定义语言映射（调整顺序）
set "lang_1=cn"
set "lang_2=en"
set "lang_3=ar"
set "lang_4=de"
set "lang_5=es"
set "lang_6=fr"
set "lang_7=id"
set "lang_8=ja"
set "lang_9=ko"
set "lang_10=ms"
set "lang_11=pt"
set "lang_12=ru"
set "lang_13=th"
set "lang_14=vi"
set "lang_15=yue"
set "lang_16=hi"
:: 获取对应的语言代码
call set "lang=%%lang_%choice%%%"

if "%lang%"=="" (
    echo.
    echo 无效的选项，请重新选择！
    timeout /t 2 >nul
    goto menu
)

:: 显示语言名称
if "%lang%"=="cn" set "lang_name=中文"
if "%lang%"=="en" set "lang_name=英语"
if "%lang%"=="ar" set "lang_name=阿拉伯语"
if "%lang%"=="de" set "lang_name=德语"
if "%lang%"=="es" set "lang_name=西班牙语"
if "%lang%"=="fr" set "lang_name=法语"
if "%lang%"=="id" set "lang_name=印尼语"
if "%lang%"=="ja" set "lang_name=日语"
if "%lang%"=="ko" set "lang_name=韩语"
if "%lang%"=="ms" set "lang_name=马来语"
if "%lang%"=="pt" set "lang_name=葡萄牙语"
if "%lang%"=="ru" set "lang_name=俄语"
if "%lang%"=="th" set "lang_name=泰语"
if "%lang%"=="vi" set "lang_name=越南语"
if "%lang%"=="yue" set "lang_name=粤语"
if "%lang%"=="hi" set "lang_name=印地语"
:: 拼接路径并复制
set "source_dir=audio_file_res_all\audlogo_%lang%"
set "dest_dir=audlogo"

echo.
echo 正在复制 %lang_name% (%lang%) 音频文件...
echo 源路径: %source_dir%
echo 目标路径: %dest_dir%
echo.

:: 检查源目录是否存在
if not exist "%source_dir%" (
    echo × 错误：源目录不存在！
    echo 请检查路径: %source_dir%
    goto end
)
:: 检查源目录是否存在
if not exist "%dest_dir%" (
   mkdir "%dest_dir%"
)
del /q "%dest_dir%"\*

:: 执行复制操作
copy /y "%source_dir%\*" "%dest_dir%\"

if %errorlevel%==0 (
    echo.
    echo √ 音频文件复制成功！
) else (
    echo.
    echo × 音频文件复制失败，请检查错误信息！
    goto end
)

:: 执行 download-default.bat
echo.
echo ========================================
echo 正在执行 download-default.bat ...
echo ========================================
echo.

if exist "download-default.bat" (
    call download-default.bat
    if %errorlevel%==0 (
        echo.
        echo √ download-default.bat 执行成功！
    ) else (
        echo.
        echo × download-default.bat 执行失败，错误码：%errorlevel%
    )
) else (
    echo.
    echo × 错误：找不到 download-default.bat 文件！
    echo 请确保 download-default.bat 在当前目录下。
)

:end
echo.
echo ========================================
echo 操作完成！
echo ========================================
echo.
echo 按任意键返回菜单...
pause >nul
goto menu

:exit
echo.
echo 已退出程序。
exit /b 0