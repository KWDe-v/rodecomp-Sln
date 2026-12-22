# Guia de compilação

Abra `Ragexe.sln` no Visual Studio e compile em **Release | x86**.
O MSBuild compila o projeto C++ e gera `build/exe/Ragexe.exe`.

## Pré-requisitos

No Visual Studio Installer, selecione a carga **Desenvolvimento para desktop com
C++** e os componentes:

- **MSVC v142 – ferramentas de compilação C++ x64/x86 do VS 2019 (v14.29-16.11)**.
- **C++ ATL v14.29 (16.11) para as ferramentas de compilação v142 (x86 e x64)**.
- **Windows 11 SDK (10.0.26100.0)**.

A solução usa o toolset v142 porque o código recebido do rodecomp depende da
versão da biblioteca padrão fornecida com ele.

## Compilar pela linha de comando

No Developer Command Prompt do Visual Studio, execute:

```powershell
msbuild Ragexe.sln /t:Build /p:Configuration=Release /p:Platform=x86 /m
```

A solução mapeia a plataforma `x86` para `Win32` no projeto C++. Os artefatos
intermediários ficam em `build/vs`.

O projeto versionado incorpora os arquivos e flags de `data/compile.json` e os
headers de inclusão forçada definidos em `data/decomp.json`. As bibliotecas de
importação usadas pelo MSBuild ficam em `ThirdParty/ImportLibs`.
