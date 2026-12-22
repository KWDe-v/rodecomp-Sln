# Módulos: infraestrutura vs. específico de Ragnarok

Esta é a referência para decidir, módulo a módulo, o que **aproveitar**, **adaptar**,
**substituir** ou **remover** no novo jogo. Nada aqui foi removido ainda — é um mapa
de classificação para guiar a evolução.

Legenda: ✅ infraestrutura reaproveitável · 🔧 adaptar · 🔁 substituir (específico de RO) · 🗑️ candidato a remoção

## `Source/Client/` — núcleo do cliente
| Submódulo | O quê | Classe |
|---|---|---|
| `Application/` | Janela, ativação, opções de cliente, launcher | ✅ |
| `Mode/` | Estados: login, jogo, picks, sons do modo | 🔧 (manter estrutura, trocar conteúdo de gameplay) |
| `Session/` | Sessão do jogador | 🔧 |
| `Input/` | Entrada, idioma | ✅ |
| `Browser/` | Browser embutido | 🔧/🗑️ (conforme o jogo) |
| `Replay/` | Gravação/replay | 🔧 |
| `Stove/` | Integração com plataforma Stove (publisher de RO) | 🔁/🗑️ |

## `Source/Render/` — renderização ✅
D3D9, modelos **Granny**, efeitos, sombras, prims. Infraestrutura gráfica central —
**aproveitar**. Depende de `Resource/`. Adaptar efeitos/pipelines conforme arte do jogo.

## `Source/UI/` — interface
Base de widgets, layout, janelas, botões, chat, diálogos, listas, gauges = ✅/🔧.
Telas de gameplay específicas de RO (CashShop, Guild, Clan, Enchant, Quest, Rune, Pet…)
= 🔁/🗑️ conforme as features do novo jogo. A **engine de UI** é reaproveitável; o
**conjunto de telas** é que muda.

## `Source/Contents/` — lógica de jogo (maior fonte de especificidade de RO)
| Submódulo | Classe | Nota |
|---|---|---|
| `Camera`, `Movement`, `Navigation`, `Ground`, `Map`, `Models`, `Effects`, `Actors` | ✅/🔧 | mundo/movimento — reaproveitáveis |
| `Sound` (`SoundMgr`, `SoundMaker`, `HitSounds`, `SoundConfiguration`) | ✅/🔧 | áudio — reaproveitável |
| `Configuration` (`ConfigMgr`, `ServiceOptions`, `GameSettingsMgr`) | ✅/🔧 | configurações — reaproveitável |
| `Skills`, `Jobs`, `Monster`, `Pet`, `Items`, `Quest`, `Clan`, `Guild`, `Party`, `Messenger`, `Rodex`, `RuneSystem`, `Achievement`, `Repute`, `CashEmotion`, `AdventureGuide`, `EntryQueue`, `Emblems`, `SignBoard`, `Movies` | 🔁/🗑️ | sistemas de gameplay de RO — manter só o que servir |

## `Source/Network/` — rede 🔁 (ponto crítico)
`Connection` (transporte) = ✅/🔧 reaproveitável. `Packets` + `TextEncoding` =
🔁 fortemente acoplados ao **protocolo de Ragnarok**; é o principal sistema a
estudar/substituir pelo protocolo do novo jogo. `Http` = ✅.

## `Source/Archive/` — pacotes de dados 🔧
`GPak`/`GPakEx` + cifras: formato de arquivo (.grf/.gpk) do RO. Reaproveitável como
sistema de empacotamento; pode-se manter o formato ou trocar pelo do jogo.

## `Source/File/` — I/O ✅
Leitura/escrita de arquivos. Infraestrutura — manter.

## `Source/Script/` — scripting ✅
Integração **Lua** (`NLuaState`, `LuaInstance`, `LuaScript`, `LuaFileOperations`).
Infraestrutura reaproveitável para a lógica do novo jogo.

## `Source/Resource/` — recursos ✅
Texturas, modelos, fontes, etc. Infraestrutura — manter, alimentar com os assets do jogo.

## `Source/Utility/` — utilidades ✅
Hash (xxHash, SHA3, CRC32, MD5), cifras (AES, Xor, obfuscate), random, compressão.
Folha, reaproveitável — manter.

## `Source/Security/` — anti-cheat 🔁/🗑️
`ThemidaMgr`, `FileSignatureVerifier`, `ProcessSecurity`, `SecondPwdRandom`,
`ReassemblyPacketMgr`. Específico do operador de RO. O sistema anti-cheat nProtect
(gerenciador, hash de arquivos e pacotes de autenticação) foi removido do código.

---

## Resumo da estratégia
- **Manter quase intacto:** `Render`, `Resource`, `File`, `Script`, `Utility`, `Sound`, `Configuration`, base de `UI`, `Connection`/`Http`.
- **Adaptar:** `Client` (modos/sessão), engine de UI, mundo/movimento em `Contents`, `Archive`.
- **Substituir:** `Network/Packets` (protocolo), telas e sistemas de gameplay de RO.
- **Remover (planejado):** `Security`/nProtect, `Stove`, e sistemas de gameplay de RO não usados.
