@echo off
setlocal

REM ---- Build ----
clang src/tree.c -I include -L lib -lraylibdll -o bin\tree.exe -lopengl32 -lgdi32 -lwinmm -lshell32
if errorlevel 1 (
    echo.
    echo Build failed.
    exit /b 1
)

REM ---- Copy DLL so the exe can run ----
copy /Y lib\raylib.dll bin\raylib.dll >nul

REM ---- Run ----
bin\tree.exe
