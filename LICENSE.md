# License

## Open-Source Code (MIT License)

The C++ game server (`server/src/`, derived from [OpenFusion](https://github.com/OpenFusionProject/OpenFusion)), the C++20/WebAssembly SIMD128 core (`engine/`), the Electron desktop launcher and Node gateway (`launcher/`), the Python WebSocket gateway and static web server (`gateway/`), build/launch scripts (`scripts/`), runtime helper modules (`game/runtime/`), verification/patch tools (`tools/`), and project client code and integration changes are released under the **MIT License**:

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

## Vendored Open-Source Libraries (`server/vendor/`)

- **SQLite** (`vendor/sqlite/`): Public domain.
- **bcrypt / crypt_blowfish** (`vendor/bcrypt/`): Public domain / open-source license per included headers.
- **nlohmann/json**, **INIReader**, **mingw-std-threads**: Retain their MIT / BSD licenses inside `server/vendor/`.
