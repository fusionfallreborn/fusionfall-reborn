<#
.SYNOPSIS
    Assemble a completely self-contained Windows x64 singleplayer folder for FusionFall Reborn.
    No Python, no Node.js, no website, and no installer required — double-click "FusionFall Reborn.exe".
.EXAMPLE
    .\launcher\package-win64.ps1
    .\launcher\package-win64.ps1 -OutDir "D:\Games\FusionFallReborn-Singleplayer"
    .\launcher\package-win64.ps1 -ZigPath "C:\tools\zig\zig.exe"
#>
param(
    [string]$OutDir = "",
    [string]$ZigPath = "",
    [string]$DecemberResources = "",
    [switch]$Zip
)

$ErrorActionPreference = "Stop"
$ElectronDir = $PSScriptRoot
$RepoRoot = Split-Path -Parent $ElectronDir
if (-not $OutDir) {
    $OutDir = Join-Path (Split-Path -Parent $RepoRoot) "ffreborn-singleplayer-win64"
}

$ElectronDist = Join-Path $ElectronDir "node_modules\electron\dist"
$ElectronExe = Join-Path $ElectronDist "electron.exe"
if (-not (Test-Path $ElectronExe)) {
    throw "Electron binary not found at $ElectronExe. Run 'npm install' (and 'node node_modules/electron/install.js' if skipped) inside launcher/ first."
}

$ServerExe = Join-Path $RepoRoot "server\bin\fusion.exe"
if (-not (Test-Path $ServerExe)) {
    Write-Host "server\bin\fusion.exe not found — building it first..." -ForegroundColor Cyan
    $buildScript = Join-Path $RepoRoot "scripts\build-server.ps1"
    if ($ZigPath) {
        & powershell -ExecutionPolicy Bypass -File $buildScript -Target windows -ZigPath $ZigPath
    } else {
        & powershell -ExecutionPolicy Bypass -File $buildScript -Target windows
    }
    if ($LASTEXITCODE -ne 0 -or -not (Test-Path $ServerExe)) {
        throw "Failed to compile server\bin\fusion.exe."
    }
}

Write-Host "Packaging standalone Windows singleplayer build -> $OutDir" -ForegroundColor Cyan
if (Test-Path $OutDir) {
    # Preserve existing player saves/ if re-packaging in place!
    $existingSaves = Join-Path $OutDir "saves"
    $tempSaves = $null
    if (Test-Path $existingSaves) {
        $tempSaves = Join-Path ([IO.Path]::GetTempPath()) ("ffr-saves-preserve-" + [guid]::NewGuid().ToString("N"))
        Move-Item -Path $existingSaves -Destination $tempSaves
        Write-Host "Preserved existing saves/ during rebuild." -ForegroundColor Yellow
    }
    Remove-Item -Recurse -Force $OutDir
    New-Item -ItemType Directory -Force -Path $OutDir | Out-Null
    if ($tempSaves -and (Test-Path $tempSaves)) {
        Move-Item -Path $tempSaves -Destination (Join-Path $OutDir "saves")
    }
} else {
    New-Item -ItemType Directory -Force -Path $OutDir | Out-Null
}

function Copy-TreeRobocopy([string]$Src, [string]$Dst, [string[]]$ExcludeDirs = @()) {
    New-Item -ItemType Directory -Force -Path $Dst | Out-Null
    $args = @($Src, $Dst, "/E", "/NFL", "/NDL", "/NJH", "/NJS", "/NC", "/NS", "/NP", "/MT:8")
    if ($ExcludeDirs.Count -gt 0) {
        $args += @("/XD") + $ExcludeDirs
    }
    & robocopy @args | Out-Null
    if ($LASTEXITCODE -ge 8) {
        throw "robocopy failed ($LASTEXITCODE) copying $Src -> $Dst"
    }
}

Write-Host "  [1/5] Copying Electron runtime..."
Copy-TreeRobocopy $ElectronDist $OutDir
Rename-Item -Path (Join-Path $OutDir "electron.exe") -NewName "FusionFall Reborn.exe"
$defaultAsar = Join-Path $OutDir "resources\default_app.asar"
if (Test-Path $defaultAsar) { Remove-Item -Force $defaultAsar }
# Trim unused Chromium UI locale packs (keeps en-US.pak; saves ~35 MB)
$locDir = Join-Path $OutDir "locales"
if (Test-Path $locDir) {
    Get-ChildItem $locDir -Filter "*.pak" | Where-Object { $_.Name -ne "en-US.pak" } | Remove-Item -Force
}

Write-Host "  [2/5] Copying Electron launcher app -> resources\app\..."
$appDst = Join-Path $OutDir "resources\app"
New-Item -ItemType Directory -Force -Path $appDst | Out-Null
foreach ($f in @("main.js", "preload.js", "gateway.js", "save-inspector.js", "shell.html", "shell.css", "shell.js")) {
    Copy-Item -Path (Join-Path $ElectronDir $f) -Destination (Join-Path $appDst $f) -Force
}
$assetsSrc = Join-Path $ElectronDir "assets"
if (Test-Path $assetsSrc) {
    Copy-TreeRobocopy $assetsSrc (Join-Path $appDst "assets")
}
# Minimal runtime package.json (zero npm runtime dependencies!)
@'
{
  "name": "fusionfall-reborn-singleplayer",
  "productName": "FusionFall Reborn",
  "version": "1.1.0-december.1",
  "main": "main.js",
  "private": true
}
'@ | Set-Content -Encoding ASCII -Path (Join-Path $appDst "package.json")

Write-Host "  [3/5] Copying bundled game server, SQL schema & clean table data..."
$srvDst = Join-Path $OutDir "resources\game\server"
New-Item -ItemType Directory -Force -Path $srvDst | Out-Null
Copy-Item -Path $ServerExe -Destination (Join-Path $srvDst "fusion.exe") -Force
Copy-TreeRobocopy (Join-Path $RepoRoot "server\tdata") (Join-Path $srvDst "tdata")
Copy-TreeRobocopy (Join-Path $RepoRoot "server\sql") (Join-Path $srvDst "sql")

Write-Host "  [4/5] Copying WebGL2 client & all 393 original UnityWeb bundles..."
$webDst = Join-Path $OutDir "resources\game\game"
Copy-TreeRobocopy (Join-Path $RepoRoot "game") $webDst
if ($DecemberResources) {
    $catalogue = Join-Path $DecemberResources "catalogue.json"
    $expected = Get-FileHash -LiteralPath (Join-Path $RepoRoot "docs/december/catalogue.json")
    if ((Get-FileHash -LiteralPath $catalogue).Hash -ne $expected.Hash) {
        throw "The selected resource library belongs to a different catalogue."
    }
    $decemberDst = Join-Path $webDst "december"
    foreach ($item in (Get-Content -LiteralPath $catalogue -Raw | ConvertFrom-Json)) {
        if (!$item.present) { continue }
        $src = Join-Path $DecemberResources $item.path
        if ((Get-FileHash -LiteralPath $src).Hash -ne $item.sha256) {
            throw "Resource checksum mismatch for $($item.path)"
        }
        $dst = Join-Path $decemberDst $item.path
        New-Item -ItemType Directory -Force -Path (Split-Path -Parent $dst) | Out-Null
        Copy-Item -LiteralPath $src -Destination $dst -Force
    }
    Copy-Item -LiteralPath $catalogue -Destination $decemberDst -Force
}

Write-Host "  [5/5] Creating saves\ directory and plain README.txt..."
New-Item -ItemType Directory -Force -Path (Join-Path $OutDir "saves\backups") | Out-Null
Copy-Item -Path (Join-Path $RepoRoot "LICENSE.md") -Destination (Join-Path $OutDir "LICENSE.txt") -Force

@'
FUSIONFALL REBORN — STANDALONE SINGLEPLAYER EDITION
===================================================

How to play (zero setup, no internet or website needed):
  1. Double-click "FusionFall Reborn.exe".
  2. Wait 2-3 seconds while your private local server boots on 127.0.0.1.
  3. On the login screen, click "CREATE A NEW ACCOUNT" and pick any username
     and password (stored locally with bcrypt inside saves\save.db).
  4. Play directly inside the app window — or click "Open in Browser" in the
     top bar (Ctrl+Shift+B) to play in Chrome, Edge, or Firefox.

Where your save data is stored:
  - Right next to the executable in:  saves\save.db
    (If you move this folder into a read-only place like C:\Program Files,
     saves are stored in %APPDATA%\FusionFall Reborn\saves\save.db instead.)
  - Click "Save Data" in the top bar (or press Ctrl+Shift+S) at any time to:
      * See the exact file path and size on disk
      * Inspect every account, character, level, Taros, equipped gear,
        backpack, bank, unlocked Nanos, active/completed missions,
        Monster Cards (229 synced), dye colors, attendance & SQLite tables
      * Open the saves folder in Explorer
      * Create a clean single-file backup in saves\backups\
      * Restore a previous backup or export a JSON summary

Keyboard shortcuts:
  - Ctrl+Shift+S  : Open / close Save Data Inspector
  - Ctrl+Shift+B  : Open local game in your default web browser
  - Ctrl+Shift+H  : Hide / show the top menu bar
  - F11           : Toggle fullscreen

Admin / GM commands (optional):
  - Click "Settings" in the top bar and toggle "Enable Admin / GM Slash Commands",
    then click "Save Settings". Your private local server restarts automatically.

Moving or backing up your progress:
  - Close the app first (it automatically flushes SQLite WAL into saves\save.db),
    then copy the entire "saves" folder — or click "+ Backup Save" inside the app.
'@ | Set-Content -Encoding UTF8 -Path (Join-Path $OutDir "README.txt")

# Optional icon/version resource patch if rcedit is installed
$rcedit = Get-Command rcedit -ErrorAction SilentlyContinue
$ico = Join-Path $RepoRoot "game\play\favicon.ico"
if ($rcedit -and (Test-Path $ico)) {
    & $rcedit.Source (Join-Path $OutDir "FusionFall Reborn.exe") --set-icon $ico --set-version-string "ProductName" "FusionFall Reborn" --set-version-string "FileDescription" "FusionFall Reborn Singleplayer"
}

$totalBytes = (Get-ChildItem -Path $OutDir -Recurse -File | Measure-Object -Property Length -Sum).Sum
$totalMB = [math]::Round($totalBytes / 1MB, 1)
$fileCount = (Get-ChildItem -Path $OutDir -Recurse -File | Measure-Object).Count
Write-Host ""
Write-Host "PACKAGE READY: $OutDir" -ForegroundColor Green
Write-Host "  Executable : $OutDir\FusionFall Reborn.exe" -ForegroundColor Green
Write-Host "  Files      : $fileCount files ($totalMB MB)" -ForegroundColor Green
Write-Host "  Save path  : $OutDir\saves\save.db" -ForegroundColor Green

if ($Zip) {
    $zipPath = "$OutDir.zip"
    if (Test-Path $zipPath) { Remove-Item -Force $zipPath }
    Write-Host "Creating archive $zipPath..." -ForegroundColor Cyan
    Compress-Archive -Path (Join-Path $OutDir "*") -DestinationPath $zipPath -CompressionLevel Optimal
    Write-Host "ZIP READY: $zipPath" -ForegroundColor Green
}
