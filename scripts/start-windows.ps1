<#
.SYNOPSIS
    Start the local FusionFall Reborn open-source stack on Windows:
      1. C++ game server (127.0.0.1:23800 login, 127.0.0.1:23801 shard)
      2. WebSocket-to-TCP gateway (ws://127.0.0.1:23004/)
      3. Static web server (http://127.0.0.1:8080/play/)
.EXAMPLE
    .\scripts\start-windows.ps1
    .\scripts\start-windows.ps1 -WebPort 8080 -GatewayPort 23004 -OpenBrowser
#>
param(
    [int]$WebPort = 8080,
    [int]$GatewayPort = 23004,
    [string]$BindHost = "127.0.0.1",
    [switch]$OpenBrowser
)

$ErrorActionPreference = "Stop"
$RepoRoot = Split-Path -Parent $PSScriptRoot
$ServerDir = Join-Path $RepoRoot "server"
$ServerExe = Join-Path $ServerDir "bin\fusion.exe"
$ServerIni = Join-Path $ServerDir "config.ini"
$ExampleIni = Join-Path $RepoRoot "config\server.example.ini"
$CustomIni = Join-Path $RepoRoot "config\server.ini"

if (-not (Test-Path $ServerExe)) {
    Write-Error "Compiled server not found at $ServerExe. Run .\scripts\build-server.ps1 first."
}

$py = Get-Command python -ErrorAction SilentlyContinue
if (-not $py) { $py = Get-Command python3 -ErrorAction SilentlyContinue }
if (-not $py) { Write-Error "Python 3.10+ not found on PATH." }

if (-not (Test-Path $ServerIni)) {
    if (Test-Path $CustomIni) {
        Copy-Item $CustomIni $ServerIni
        Write-Host "Copied config\server.ini -> server\config.ini"
    } else {
        Copy-Item $ExampleIni $ServerIni
        Write-Host "Created default server\config.ini from config\server.example.ini"
    }
}

$gatewayScript = Join-Path $RepoRoot "gateway\websocket-gateway.py"
$webScript = Join-Path $RepoRoot "gateway\static-web-server.py"
$gatewayUrl = "ws://${BindHost}:${GatewayPort}/"
$playUrl = "http://${BindHost}:${WebPort}/play/"

Write-Host "Starting FusionFall Reborn (Open-Source Local Stack)..." -ForegroundColor Cyan
$procs = @()
try {
    $pGame = Start-Process -FilePath $ServerExe -WorkingDirectory $ServerDir -PassThru -NoNewWindow
    $procs += $pGame
    Start-Sleep -Milliseconds 1200

    $gwArgs = @(
        "-B", $gatewayScript,
        "--bind", $BindHost,
        "--port", $GatewayPort,
        "--origin", "http://127.0.0.1:${WebPort}",
        "--origin", "http://localhost:${WebPort}"
    )
    if ($BindHost -ne "127.0.0.1" -and $BindHost -ne "localhost") {
        $gwArgs += @("--origin", "http://${BindHost}:${WebPort}")
    }
    $pGw = Start-Process -FilePath $py.Source -ArgumentList $gwArgs -WorkingDirectory $RepoRoot -PassThru -NoNewWindow
    $procs += $pGw

    $webArgs = @(
        "-B", $webScript,
        "--bind", $BindHost,
        "--port", $WebPort,
        "--gateway-url", $gatewayUrl
    )
    $pWeb = Start-Process -FilePath $py.Source -ArgumentList $webArgs -WorkingDirectory $RepoRoot -PassThru -NoNewWindow
    $procs += $pWeb

    Write-Host ""
    Write-Host "  Game Server : 127.0.0.1:23800 (login) / 23801 (shard)" -ForegroundColor Green
    Write-Host "  WS Gateway  : $gatewayUrl" -ForegroundColor Green
    Write-Host "  Play URL    : $playUrl" -ForegroundColor Green
    Write-Host ""
    Write-Host "Press Ctrl+C to stop all three processes." -ForegroundColor Yellow

    if ($OpenBrowser) {
        Start-Sleep -Milliseconds 800
        Start-Process $playUrl
    }

    while ($true) {
        if ($pGame.HasExited) { Write-Warning "Game server exited (code $($pGame.ExitCode))."; break }
        if ($pGw.HasExited) { Write-Warning "WebSocket gateway exited (code $($pGw.ExitCode))."; break }
        if ($pWeb.HasExited) { Write-Warning "Static web server exited (code $($pWeb.ExitCode))."; break }
        Start-Sleep -Milliseconds 500
    }
} finally {
    Write-Host "Stopping services..." -ForegroundColor Yellow
    foreach ($p in $procs) {
        if ($p -and -not $p.HasExited) {
            try { Stop-Process -Id $p.Id -Force -ErrorAction SilentlyContinue } catch {}
        }
    }
}
