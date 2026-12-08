@echo off
setlocal
powershell -ExecutionPolicy Bypass -File "%~dp0start-windows.ps1" -OpenBrowser %*
pause
