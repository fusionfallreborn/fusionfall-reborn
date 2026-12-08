<#
.SYNOPSIS
    Optionally Authenticode-sign Windows binaries with a maintainer's trusted
    certificate (dual SHA-256 + RFC 3161 timestamp) and generate SHA256SUMS.txt.
.DESCRIPTION
    Does NOT contain or generate private keys. Without -Thumbprint or -PfxPath
    (or with -ChecksumsOnly), this script only verifies files and outputs a
    standard sha256sum-compatible SHA256SUMS.txt manifest for GitHub Releases.
.EXAMPLE
    .\launcher\sign-release.ps1 -ReleaseDir .\dist\ffreborn-singleplayer-win64 -ZipPath .\dist\FusionFall-Reborn-Singleplayer-v1.0.0-win64.zip -ChecksumsOnly
.EXAMPLE
    .\launcher\sign-release.ps1 -ReleaseDir .\dist\ffreborn-singleplayer-win64 -ZipPath .\dist\FusionFall-Reborn-Singleplayer-v1.0.0-win64.zip -Thumbprint "<CERT_SHA1_THUMBPRINT>"
#>
param(
    [Parameter(Mandatory = $true)]
    [string]$ReleaseDir,
    [string]$ZipPath = "",
    [string]$OutChecksums = "",
    [string]$Thumbprint = "",
    [string]$PfxPath = "",
    [string]$TimestampUrl = "http://timestamp.digicert.com",
    [switch]$ChecksumsOnly
)

$ErrorActionPreference = "Stop"

$relResolved = (Resolve-Path $ReleaseDir).Path
$launcherExe = Join-Path $relResolved "FusionFall Reborn.exe"
$serverExe = Join-Path $relResolved "resources\game\server\fusion.exe"

foreach ($req in @($launcherExe, $serverExe)) {
    if (-not (Test-Path $req)) {
        throw "Expected binary not found: $req"
    }
}

if (-not $ChecksumsOnly -and ($Thumbprint -or $PfxPath)) {
    $signtool = Get-Command signtool.exe -ErrorAction SilentlyContinue
    if (-not $signtool) {
        $sdkHits = Get-ChildItem "C:\Program Files (x86)\Windows Kits\10\bin\*\x64\signtool.exe" -ErrorAction SilentlyContinue | Sort-Object FullName -Descending
        if ($sdkHits) { $signtool = $sdkHits[0] }
    }
    if (-not $signtool) {
        throw "signtool.exe not found. Install the Windows 10/11 SDK or pass -ChecksumsOnly."
    }

    foreach ($exe in @($launcherExe, $serverExe)) {
        Write-Host "Signing $exe ..." -ForegroundColor Cyan
        $args = @("sign", "/fd", "SHA256", "/td", "SHA256", "/tr", $TimestampUrl)
        if ($Thumbprint) {
            $args += @("/sha1", $Thumbprint)
        } elseif ($PfxPath) {
            $pwdEnv = $env:FFR_SIGN_PFX_PASSWORD
            if (-not $pwdEnv) {
                throw "Set FFR_SIGN_PFX_PASSWORD environment variable before signing with -PfxPath."
            }
            $args += @("/f", $PfxPath, "/p", $pwdEnv)
        }
        $args += $exe
        & $signtool.FullName @args
        if ($LASTEXITCODE -ne 0) { throw "signtool failed ($LASTEXITCODE) on $exe" }
    }
    Write-Host "Authenticode signing completed." -ForegroundColor Green
} else {
    Write-Host "Skipping Authenticode signing (generating SHA256SUMS.txt only)." -ForegroundColor Yellow
}

if (-not $OutChecksums) {
    $baseDir = if ($ZipPath) { Split-Path -Parent (Resolve-Path $ZipPath -ErrorAction SilentlyContinue | ForEach-Object Path) } else { Split-Path -Parent $relResolved }
    if (-not $baseDir) { $baseDir = Split-Path -Parent $relResolved }
    $OutChecksums = Join-Path $baseDir "SHA256SUMS.txt"
}

$entries = @()
if ($ZipPath -and (Test-Path $ZipPath)) {
    $h = (Get-FileHash -Algorithm SHA256 -Path $ZipPath).Hash.ToLowerInvariant()
    $entries += "$h  $(Split-Path -Leaf $ZipPath)"
}
foreach ($pair in @(
    @($launcherExe, "FusionFall Reborn.exe"),
    @($serverExe, "resources/game/server/fusion.exe")
)) {
    $h = (Get-FileHash -Algorithm SHA256 -Path $pair[0]).Hash.ToLowerInvariant()
    $entries += "$h  $($pair[1])"
}

Set-Content -Path $OutChecksums -Value ($entries -join "`n") -Encoding ASCII
Write-Host "Wrote SHA-256 checksums -> $OutChecksums" -ForegroundColor Green
$entries | ForEach-Object { Write-Host "  $_" }
