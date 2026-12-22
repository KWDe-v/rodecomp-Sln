# Guia de compilação

Este projeto compila o cliente em um executável Windows **x86 (32-bit)** com o toolset
**v145** (MSVC do Visual Studio 2026). O build é **local e independente**. A forma recomendada
é **abrir a solution no Visual Studio e dar Build** — sem Python no build.

## Pré-requisitos (no PC do dev)

Instale o **Visual Studio 2026** (Community serve), workload **Desenvolvimento para desktop com C++**,
com estes componentes:

- **MSVC v145 – C++ x64/x86 build tools** (o mais recente; vem com a workload)
- **C++ ATL** para o build tools mais recente (x86/x64) — alguns arquivos (`Browser`, `Render`, `UI`…) usam ATL
- Um **Windows 10/11 SDK** (qualquer um recente; o projeto usa `10.0.26100.0`, ajustável no `Ragexe.vcxproj`)

```
vs_installer --add Microsoft.VisualStudio.Workload.NativeDesktop ^
             --add Microsoft.VisualStudio.Component.VC.ATL ^
             --add Microsoft.VisualStudio.Component.Windows11SDK.26100
```

> Os flags de compilação de cada arquivo ficam embutidos no próprio `Ragexe.vcxproj`
> (em `AdditionalOptions` de cada `ClCompile`).

## Abrir no Visual Studio (recomendado)

A solution **`Ragexe.sln`** está versionada na raiz do repositório. Abra-a no Visual Studio
e use **Build** — ele compila as ~980 units e **linka** `build/exe/Ragexe.exe`. **Debug/Run**
inicia esse exe.

É um projeto **C++ nativo** (não "Makefile"): o MSBuild compila e linka direto, **sem Python**.
A solution é **portável** (nenhum caminho de máquina): cada unit carrega seus flags exatos no
próprio `.vcxproj`, o ATL é referenciado por `$(VCToolsInstallDir)atlmfc`, e os imports de DLLs
de terceiros (Bink, Granny, Stove, Mss32…) vêm dos import libs em `ThirdParty/ImportLibs/*.lib`
(versionados). Artefatos de build ficam em `build/` (ignorado pelo Git).

> **Adicionar/remover arquivos ou mudar flags**: edite o projeto direto no Visual Studio
> (Solution Explorer → Add/Remove, ou as propriedades de cada arquivo). O `.vcxproj` é a
> **única fonte da verdade** do build e é versionado no repositório.

## Compilar pela linha de comando (MSBuild)

```powershell
msbuild Ragexe.vcxproj -t:Build -p:Configuration=Release -p:Platform=x86 -m
```

(O `msbuild` vem no Developer Command Prompt do Visual Studio.)

## Rodar o cliente (servidor)

O cliente precisa de um servidor para funcionar. O backend do nosso jogo entrará aqui
quando o protocolo de rede for definido/substituído (ver [`MODULES.md`](MODULES.md) › `Network/`).
