<p align="center"><b>Cliente do jogo — C++20, Windows x86 (32-bit).</b></p>

## How to Build

Open **`Ragexe.sln`** (at the repo root) in Visual Studio 2019/2022/2026 and hit **Build**,
or from a Developer Command Prompt:

```sh
msbuild Ragexe.vcxproj -t:Build -p:Configuration=Release -p:Platform=x86 -m
```

Requires Visual Studio 2026 with the **C++ Desktop** workload (toolset **v145**), the **C++ ATL** component, and a Windows 10/11 SDK.
See [docs/BUILD.md](docs/BUILD.md).
