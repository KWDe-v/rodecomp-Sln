# Compilar o cliente

A solução [`Ragexe.sln`](../Ragexe.sln), na raiz do repositório, compila o
cliente para Windows x86 com o MSBuild.

## Pré-requisitos

No Visual Studio Installer, instale a carga **Desenvolvimento para desktop com
C++** e os seguintes componentes.

- **MSVC v142** com as ferramentas x64/x86 do Visual Studio 2019 (v14.29-16.11).
  O projeto seleciona `VCToolsVersion=14.29.30133`.
- **C++ ATL para v142 (x86 e x64)**.
- **Windows SDK 10.0.26100.0**.

## Visual Studio

Abra [`Ragexe.sln`](../Ragexe.sln), selecione **Release | x86** e compile a
solução. Ela mapeia `x86` para a plataforma `Win32` do projeto C++.

## Linha de comando

No Developer Command Prompt do Visual Studio, execute na raiz do repositório.

```powershell
msbuild Ragexe.sln /t:Build /p:Configuration=Release /p:Platform=x86 /m
```

O executável é gerado em `build/exe/Ragexe.exe`. Os arquivos intermediários
ficam em `build/vs`.

Por padrão, o MSBuild procura os headers e bibliotecas do ATL na pasta
`atlmfc` do toolset selecionado. Se o ATL estiver em outro diretório, passe
`/p:RagexeAtlDir="<pasta atlmfc>"`. Esse diretório deve conter `include` e
`lib/x86`. As bibliotecas de importação de DLLs usadas na linkedição ficam em
`ThirdParty/ImportLibs`.

O fluxo do upstream também está disponível em [`scripts/exe`](../scripts/exe).
O gerador `gen_ide.py` cria uma solução em `build/Ragexe.sln` para esse fluxo.
