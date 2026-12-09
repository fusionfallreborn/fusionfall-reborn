# Licensing & Asset Separation

## Server, Gateway, Scripts, Runtime Helpers & Tools (MIT License)

The C++ game server (`server/src/`, derived from [OpenFusion](https://github.com/OpenFusionProject/OpenFusion)), the Python WebSocket gateway and static web server (`gateway/`), build/launch scripts (`scripts/`), clean runtime helpers (`game/runtime/`), verification/patch tools (`tools/`), and project-owned December client code and integration changes are released under the **MIT License**:

```
MIT License

Copyright (c) 2020-2025 OpenFusion Contributors
Copyright (c) 2026 Contributors to this repository

Permission is hereby granted, free of charge, to any person obtaining a copy
of this software and associated documentation files (the "Software"), to deal
in the Software without restriction, including without limitation the rights
to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
copies of the Software, and to permit persons to whom the Software is
furnished to do so, subject to the following conditions:

The above copyright notice and this permission notice shall be included in all
copies or substantial portions of the Software.

THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE
SOFTWARE.
```

## Vendored Third-Party Libraries (`server/vendor/`)

- **SQLite** (`vendor/sqlite/`): Public domain.
- **bcrypt / crypt_blowfish** (`vendor/bcrypt/`): Public domain / open-source license per original headers.
- **nlohmann/json**, **INIReader**, **mingw-std-threads**: Retain their respective MIT / BSD licenses inside `server/vendor/`.

## Original Game Client & Assets (`game/bundles/`, `game/engine/`, `game/client/`, `game/play/reborn-client.js`)

Third-party FusionFall game art, 3D models, textures, audio, fonts, table data, and third-party client components belong to their respective copyright holders (Cartoon Network / Warner Bros. Discovery, Grigon Entertainment, and original FusionFall Reborn contributors) and are **not** covered by the MIT License above. They are included here strictly for non-commercial archival, preservation, and self-hosted private-server use.
