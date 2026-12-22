<p align="center">
  <img src="docs/banner.jpg" alt="rodecomp" width="720">
</p>

<p align="center"><b>A matching decompilation of the Ragnarok Online client.</b></p>

## How to Build

```sh
python scripts/exe/gen_ide.py      # optional: generate build/Ragexe.sln and the editor compilation database
python scripts/exe/build_exe.py    # or build the .sln -> build/exe/Ragexe.exe
```

## Visual Studio

Abra `Ragexe.sln` na raiz e compile em **Release | x86**. A solução usa o
toolset MSVC **v142** e compila diretamente pelo MSBuild.
Veja o [guia de compilação](docs/BUILD.md) para os pré-requisitos.
