# Módulos do cliente Ragnarok Online

Use este mapa para localizar os principais subsistemas do cliente. A
[visão geral da arquitetura](ARCHITECTURE.md) descreve o fluxo entre eles.

## Núcleo do cliente

| Diretório | Responsabilidade |
|---|---|
| `Source/Client/Application/` | Inicialização, janela, opções do cliente e launcher. |
| `Source/Client/Mode/` | Modos do cliente, incluindo login e jogo. |
| `Source/Client/Session/` | Estado da sessão do jogador. |
| `Source/Client/Input/` | Teclado, mouse e métodos de entrada por idioma. |
| `Source/Client/Browser/` | Navegador embutido. |
| `Source/Client/Replay/` | Gravação e reprodução de replays. |
| `Source/Client/Stove/` | Integração com a plataforma Stove. |

## Interface e mundo

| Diretório | Responsabilidade |
|---|---|
| `Source/Render/` | Renderização Direct3D, modelos Granny, efeitos, sombras e primitivas. |
| `Source/UI/` | Controles e janelas, incluindo chat, guildas, missões e loja. |
| `Source/Contents/` | Câmera, movimento, navegação, mapas, atores, áudio e sistemas de jogo, como itens, habilidades e grupos. |
| `Source/Contents/Configuration/` | Configurações do cliente e opções de serviço. |

## Rede, recursos e serviços

| Diretório | Responsabilidade |
|---|---|
| `Source/Network/` | Transporte em `Connection/`, pacotes de Ragnarok em `Packets/` e serviços HTTP em `Http/`. |
| `Source/Archive/` | Leitura de pacotes de dados do cliente, incluindo arquivos GRF. |
| `Source/File/` | Operações de leitura e escrita de arquivos. |
| `Source/Script/` | Integração com Lua. |
| `Source/Resource/` | Carregamento de texturas, modelos, fontes e outros recursos. |
| `Source/Utility/` | Rotinas de texto, matemática, hash, cifras e compressão. |
| `Source/Security/` | Verificação de assinaturas e integrações de segurança do cliente, incluindo o gerenciador do nProtect. |
