@echo off
setlocal

where geode >nul 2>nul
if errorlevel 1 (
    echo [ERROR] Geode CLI was not found in PATH.
    echo Install the Geode CLI, reopen this terminal, and run build.bat again.
    echo Guide: https://docs.geode-sdk.org/getting-started/cli
    pause
    exit /b 1
)

geode build
if errorlevel 1 (
    echo.
    echo [ERROR] Build failed. Read the CMake/Geode error above.
    pause
    exit /b 1
)

echo.
echo [OK] Build finished. Look for the generated .geode package in the build output.
pause
