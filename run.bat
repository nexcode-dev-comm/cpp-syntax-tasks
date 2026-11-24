@echo off
rem Compile and test one task on Windows (Command Prompt or PowerShell).
rem   run.bat 00-dummy
rem   run.bat 05-operators\medium
setlocal
cd /d "%~dp0"
set "TASK=%~1"
if "%TASK%"=="" (
    echo Usage: run.bat ^<task-folder^>    e.g. run.bat 01-output\easy
    exit /b 2
)
set "TASK=%TASK:/=\%"
if "%TASK:~-1%"=="\" set "TASK=%TASK:~0,-1%"
if not exist "%TASK%\test.cpp" (
    echo No task found at "%TASK%". Example: run.bat 01-output\easy
    exit /b 2
)
if not exist build mkdir build
set "OUT=build\%TASK:\=_%.exe"
echo === %TASK% ===
g++ -std=c++17 -Wall -I tests "%TASK%\test.cpp" -o "%OUT%"
if errorlevel 1 (
    echo.
    echo Compilation failed. Fix the errors above ^(look for 'task.cpp:^<line^>'^).
    exit /b 1
)
"%OUT%"
exit /b %errorlevel%
