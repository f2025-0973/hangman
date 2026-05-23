@echo off
REM Compile and run hangman on Windows (requires g++)

g++ -std=c++17 -O2 -Wall hangman.cpp -o hangman.exe
if %ERRORLEVEL% neq 0 (
    echo Compilation failed.
    pause
    exit /b %ERRORLEVEL%
)

hangman.exe
pause
