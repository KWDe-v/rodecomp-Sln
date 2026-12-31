# Arquitetura do cliente Ragnarok Online

O rodecomp-Sln acompanha a decompilação do cliente Ragnarok Online mantida pelo
rodecomp e inclui uma solução nativa do Visual Studio para Windows x86.
As responsabilidades abaixo descrevem o código presente neste repositório.

## Fluxo do cliente

- `Source/Client/Application/` reúne a inicialização do cliente e da janela.
- `Source/Client/Mode/` organiza os modos de login e jogo. `Source/Client/Session/`
  concentra o estado da sessão do jogador.
- `Source/Network/` recebe e envia pacotes. Os modos do cliente tratam os
  eventos do servidor e atualizam a sessão e os sistemas do jogo.
- `Source/UI/` organiza janelas e controles. `Source/Render/` desenha a interface
  e o mundo com os dados e recursos carregados pelo cliente.
- `Source/Resource/`, `Source/Archive/` e `Source/File/` cobrem o carregamento de
  recursos, a leitura de pacotes de dados e as operações de arquivos.

O [mapa de módulos](MODULES.md) indica onde encontrar cada subsistema.

## Arquivos do projeto

| Caminho | Papel |
|---|---|
| `Source/` | Código C e C++ do cliente, organizado por subsistema. |
| `Source/Linkage/` | Headers de suporte à compilação de unidades específicas. |
| `Recovered/` | Código recuperado mantido pelo upstream fora de `Source/`. |
| `ThirdParty/` | Dependências incluídas no repositório. |
| `ThirdParty/ImportLibs/` | Bibliotecas de importação de DLLs usadas pelo linker do MSBuild. |
| `data/` | Metadados de compilação e decompilação do rodecomp. |
| `scripts/exe/` | Ferramentas de compilação e geração de arquivos de IDE do upstream. |
| `Ragexe.sln`, `Ragexe.vcxproj` e `Ragexe.vcxproj.filters` | Solução nativa, configuração de compilação e organização dos arquivos no Visual Studio. |

Veja o [guia de compilação](BUILD.md) e as [convenções de manutenção](CONVENTIONS.md).
