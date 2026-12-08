# Signing & Checksum Verification Guide

## 1. Verifying Your Download (`SHA256SUMS.txt`)

Every GitHub Release includes a **`SHA256SUMS.txt`** manifest listing the exact SHA-256 cryptographic digest of the release ZIP and key executables (`FusionFall Reborn.exe`, `fusion.exe`).

### Verify on Windows (PowerShell)
```powershell
Get-FileHash .\FusionFall-Reborn-Singleplayer-v1.0.0-win64.zip -Algorithm SHA256 | Format-List
Get-Content .\SHA256SUMS.txt
```
Confirm that the hex string returned by `Get-FileHash` matches `SHA256SUMS.txt` **character for character** (case-insensitive).

### Verify on Linux / macOS
```bash
sha256sum -c SHA256SUMS.txt
```

You can also verify the unpacked client bundle inside the repository or release at any time:
```bash
python -B tools/verify-integrity.py
```

---

## 2. Why Windows SmartScreen Shows "Unknown Publisher"

Windows Defender SmartScreen and Windows 11 **Smart App Control (SAC)** only treat an `.exe` as a verified publisher when it is Authenticode-signed with a **publicly trusted certificate** issued by a recognized Certificate Authority (CA) such as:

- **Microsoft Azure Trusted Signing**
- **SignPath.io** (free tier available for eligible public open-source projects)
- A commercial **OV / EV Code Signing certificate**

We deliberately do **not** sign public GitHub releases with a private self-signed certificate:
- Self-signed certificates still display *"Unknown Publisher"* on other people's computers (unless the user manually imports the certificate into their Windows Trusted Root store, which is poor security hygiene for third-party downloads).
- Reusing a private server key would violate repository isolation.

### How to Run Safely After Verifying `SHA256SUMS.txt`
1. Confirm your downloaded ZIP matches the SHA-256 hash in the GitHub Release's `SHA256SUMS.txt`.
2. Right-click the ZIP **before extracting** → **Properties** → check **Unblock** (if shown) → **OK** (removes Windows' Zone.Identifier `Mark of the Web` across extracted files cleanly).
3. Extract and launch **`FusionFall Reborn.exe`**. If SmartScreen still prompts, click **More info → Run anyway**.
4. Alternatively, **build `fusion.exe` and run Electron directly from source** using [docs/INSTALL-AND-BUILD.md](INSTALL-AND-BUILD.md).

---

## 3. For Maintainers: Optional Authenticode Signing

When you have a **trusted CA certificate** (PFX on disk or installed in Windows CurrentUser\My certificate store / HSM), use the included helper script `launcher/sign-release.ps1` before zipping:

```powershell
# Example using a certificate thumbprint in CurrentUser\My store (no private key committed!)
powershell -ExecutionPolicy Bypass -File .\launcher\sign-release.ps1 `
  -ReleaseDir .\dist\ffreborn-singleplayer-win64 `
  -ZipPath .\dist\FusionFall-Reborn-Singleplayer-v1.0.0-win64.zip `
  -Thumbprint "<YOUR_TRUSTED_CERT_THUMBPRINT>"
```

To generate **`SHA256SUMS.txt`** only (unsigned community release):
```powershell
powershell -ExecutionPolicy Bypass -File .\launcher\sign-release.ps1 `
  -ReleaseDir .\dist\ffreborn-singleplayer-win64 `
  -ZipPath .\dist\FusionFall-Reborn-Singleplayer-v1.0.0-win64.zip `
  -ChecksumsOnly
```

> **Never commit `.pfx`, `.p12`, `.key`, `.pem`, or certificate passwords to Git.** All of those extensions are blocked by `.gitignore` and `tools/security-scan.py`.
