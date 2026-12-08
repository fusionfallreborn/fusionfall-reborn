<#
.SYNOPSIS
    Compile the FusionFall Reborn open-source C++ server using Zig (0.13.0+).
.EXAMPLE
    .\scripts\build-server.ps1
    .\scripts\build-server.ps1 -Target linux
    .\scripts\build-server.ps1 -ZigPath "C:\tools\zig\zig.exe"
#>
param(
    [ValidateSet("windows", "linux")]
    [string]$Target = "windows",
    [string]$ZigPath = "",
    [switch]$Clean
)

$ErrorActionPreference = "Stop"
$RepoRoot = Split-Path -Parent $PSScriptRoot
$ServerDir = Join-Path $RepoRoot "server"

if (-not $ZigPath) {
    $cmd = Get-Command zig -ErrorAction SilentlyContinue
    if ($cmd) {
        $ZigPath = $cmd.Source
    } elseif ($env:ZIG_EXE -and (Test-Path $env:ZIG_EXE)) {
        $ZigPath = $env:ZIG_EXE
    } else {
        Write-Error "zig.exe not found on PATH. Install Zig 0.13.0+ (https://ziglang.org/download/) or pass -ZigPath <path-to-zig.exe>."
    }
}

$ObjRoot = Join-Path $ServerDir ("build-obj-" + $Target)
$BinDir = Join-Path $ServerDir "bin"
if ($Clean -and (Test-Path $ObjRoot)) {
    Remove-Item -Recurse -Force $ObjRoot
}
New-Item -ItemType Directory -Force -Path $ObjRoot, $BinDir | Out-Null

# Ensure version.h exists for src/main.cpp
$VersionH = Join-Path $ServerDir "version.h"
if (-not (Test-Path $VersionH)) {
    "" | Set-Content -Encoding ASCII -Path $VersionH
}

$GitVer = "opensource-sept2026"
$zigTarget = if ($Target -eq "windows") { "x86_64-windows-gnu" } else { "x86_64-linux-gnu.2.28" }
$outExe = if ($Target -eq "windows") { Join-Path $BinDir "fusion.exe" } else { Join-Path $BinDir "fusion" }

$cSources = @(
    "vendor/bcrypt/bcrypt.c",
    "vendor/bcrypt/crypt_blowfish.c",
    "vendor/bcrypt/crypt_gensalt.c",
    "vendor/bcrypt/wrapper.c",
    "vendor/sqlite/sqlite3.c"
)
$cppSources = Get-ChildItem -Path (Join-Path $ServerDir "src") -Recurse -Filter "*.cpp" |
    ForEach-Object { $_.FullName.Substring($ServerDir.Length + 1).Replace("\", "/") } |
    Sort-Object

$commonC = @("-target", $zigTarget, "-O2", "-D_FORTIFY_SOURCE=2", "-fstack-protector-strong", "-ffunction-sections", "-fdata-sections")
if ($Target -eq "windows") {
    $commonC += @("-U_WIN32_WINNT", "-D_WIN32_WINNT=0x0601")
} else {
    $commonC += @("-fPIE", "-DCONFIG_NOLANDLOCK=1")
}

$cppFlags = $commonC + @(
    "-std=c++17",
    "-DPROTOCOL_VERSION=1013",
    "-DREBORN=1",
    "-DGIT_VERSION=`"$GitVer`"",
    "-Isrc", "-Ivendor", "-Ivendor/sqlite",
    "-Wall", "-Wextra", "-Wno-unused-parameter"
)

$allJobs = @()
$objs = @()

foreach ($rel in $cSources) {
    $obj = Join-Path $ObjRoot ($rel.Replace("/", "_") + ".o")
    $objs += $obj
    $srcFull = Join-Path $ServerDir $rel
    if (-not (Test-Path $obj) -or (Get-Item $srcFull).LastWriteTimeUtc -gt (Get-Item $obj).LastWriteTimeUtc) {
        $allJobs += [pscustomobject]@{ Rel = $rel; Tool = "cc"; Args = @("cc") + $commonC + @("-w", "-Ivendor", "-Ivendor/sqlite", "-c", $rel, "-o", $obj) }
    }
}
foreach ($rel in $cppSources) {
    $obj = Join-Path $ObjRoot ($rel.Replace("/", "_") + ".o")
    $objs += $obj
    $srcFull = Join-Path $ServerDir $rel
    if (-not (Test-Path $obj) -or (Get-Item $srcFull).LastWriteTimeUtc -gt (Get-Item $obj).LastWriteTimeUtc) {
        $allJobs += [pscustomobject]@{ Rel = $rel; Tool = "c++"; Args = @("c++") + $cppFlags + @("-c", $rel, "-o", $obj) }
    }
}

$maxParallel = [Math]::Max(2, [Math]::Min(8, [Environment]::ProcessorCount))
Write-Host ("Building {0} target ({1} file(s) to compile, {2} parallel)..." -f $Target, $allJobs.Count, $maxParallel)

$failed = @()
$active = New-Object System.Collections.ArrayList
$idx = 0

if (-not $env:ZIG_LOCAL_CACHE_DIR) { $env:ZIG_LOCAL_CACHE_DIR = Join-Path ([IO.Path]::GetTempPath()) "ffreborn-zig-local" }
if (-not $env:ZIG_GLOBAL_CACHE_DIR) { $env:ZIG_GLOBAL_CACHE_DIR = Join-Path ([IO.Path]::GetTempPath()) "ffreborn-zig-global" }
New-Item -ItemType Directory -Force -Path $env:ZIG_GLOBAL_CACHE_DIR | Out-Null

New-Item -ItemType Directory -Force -Path $env:ZIG_LOCAL_CACHE_DIR | Out-Null

Push-Location $ServerDir
try {
    while ($idx -lt $allJobs.Count -or $active.Count -gt 0) {
        while ($idx -lt $allJobs.Count -and $active.Count -lt $maxParallel) {
            $job = $allJobs[$idx++]
            $psi = New-Object System.Diagnostics.ProcessStartInfo
            $psi.FileName = $ZigPath
            $psi.WorkingDirectory = $ServerDir
            $psi.RedirectStandardOutput = $true
            $psi.RedirectStandardError = $true
            $psi.UseShellExecute = $false
            $psi.Arguments = ($job.Args | ForEach-Object {
                if ($_ -match '[\s"]') { '"' + ($_ -replace '"', '\"') + '"' } else { $_ }
            }) -join " "
            $proc = [System.Diagnostics.Process]::Start($psi)
            $null = $active.Add([pscustomobject]@{ Job = $job; Proc = $proc; Out = $proc.StandardOutput.ReadToEndAsync(); Err = $proc.StandardError.ReadToEndAsync() })
        }
        Start-Sleep -Milliseconds 60
        for ($i = $active.Count - 1; $i -ge 0; $i--) {
            $item = $active[$i]
            if ($item.Proc.HasExited) {
                $rc = $item.Proc.ExitCode
                $stderr = $item.Err.Result
                $active.RemoveAt($i)
                if ($rc -ne 0) {
                    Write-Host ("FAIL: {0}" -f $item.Job.Rel) -ForegroundColor Red
                    if ($stderr) { Write-Host $stderr }
                    $failed += $item.Job.Rel
                } else {
                    Write-Host ("  OK  {0}" -f $item.Job.Rel)
                }
            }
        }
    }

    if ($failed.Count -gt 0) {
        throw ("Compilation failed for {0} file(s): {1}" -f $failed.Count, ($failed -join ", "))
    }

    Write-Host ("Linking {0}..." -f $outExe)
    $linkArgs = @("c++", "-target", $zigTarget) + $objs
    if ($Target -eq "windows") {
        $linkArgs += @("-Wl,--dynamicbase", "-Wl,--nxcompat", "-Wl,--high-entropy-va", "-Wl,--gc-sections", "-lws2_32", "-lwsock32", "-o", $outExe)
    } else {
        $linkArgs += @("-lpthread", "-ldl", "-pie", "-Wl,-z,relro", "-Wl,-z,now", "-Wl,--gc-sections", "-o", $outExe)
    }
    & $ZigPath @linkArgs
    if ($LASTEXITCODE -ne 0) {
        throw "Link failed with exit code $LASTEXITCODE"
    }
    $size = (Get-Item $outExe).Length
    Write-Host ("BUILD SUCCEEDED: {0} ({1:N0} bytes)" -f $outExe, $size) -ForegroundColor Green
} finally {
    Pop-Location
}
