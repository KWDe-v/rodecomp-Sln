<p align="center">
  <img src="docs/banner.jpg" alt="rodecomp" width="720">
</p>

# rodecomp-Sln

O rodecomp-Sln acompanha o [rodecomp original](https://github.com/rodecomp/rodecomp), projeto de decompilação do cliente Ragnarok Online de 19 de fevereiro de 2026. Este repositório mantém uma solução nativa do Visual Studio para compilar o cliente em Windows x86.

## Status

- A última sincronização registrada neste README integrou o upstream até [`abea15bde`](https://github.com/rodecomp/rodecomp/commit/abea15bdea73a9c73fe040c3320dcd1a0bba3c3b), no [merge `ca76dba93`](https://github.com/KWDe-v/rodecomp-Sln/commit/ca76dba938800b5a2f065fc1bb265dbbbabd7d4b).
- As listas de arquivos do projeto e dos filtros do Visual Studio são atualizadas junto com o upstream. A compilação completa dessa revisão ainda não foi executada.

## Compilar no Visual Studio

1. Instale a carga **Desenvolvimento para desktop com C++**, o **MSVC v142**, o **ATL para v142** e o **Windows 11 SDK 10.0.26100.0**.
2. Abra [`Ragexe.sln`](Ragexe.sln), na raiz, e compile em **Release | x86**.
3. O MSBuild gera o executável em `build/exe/Ragexe.exe`.

No Developer Command Prompt do Visual Studio, o mesmo build pode ser iniciado com este comando.

```powershell
msbuild Ragexe.sln /t:Build /p:Configuration=Release /p:Platform=x86 /m
```

Veja o [guia de compilação](docs/BUILD.md) para os detalhes do toolset e das dependências.

O fluxo de compilação original do rodecomp continua disponível em [`scripts/exe`](scripts/exe).
