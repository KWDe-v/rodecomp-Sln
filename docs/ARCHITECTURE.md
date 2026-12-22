# Visão geral da arquitetura

O repositório contém o **cliente** de um jogo, escrito em **C++20**, com alvo
**Windows x86 (32-bit)**.

A distinção central para o nosso trabalho:

- **Infraestrutura** — o que faz um cliente de jogo funcionar: renderização, UI,
  recursos/arquivos, rede (transporte), scripting, áudio, configurações, utilidades.
  **Aproveitamos e adaptamos.**
- **Conteúdo/regras específicas de Ragnarok** — protocolo de pacotes, formatos de
  dados, sistemas de gameplay (skills, jobs, pets…), anti-cheat. **Substituímos ou
  removemos** conforme o nosso jogo.

## Camadas

```
          +-------------------------------------------------+
          |            Client/ (Application, Mode,          |
          |            Session, Input, Replay)              |
          |   laço principal, janela, estados de jogo       |
          +-----------------+-------------------------------+
                            |
     +----------+-----------+-----------+-----------+--------+
     |          |           |           |           |        |
  Render/     UI/        Contents/    Network/    Script/   Utility/
  (D3D9,    (telas,     (gameplay:   (transporte  (Lua)    (hash,
   Granny,   widgets)    skills,      + pacotes)            cifras,
   efeitos)              items, map…)                       random,
                                                            compressão)
     |          |           |           |                     |
  Resource/ ---+-----------+   Archive/ (GPak) + File/ (I/O)   |
  (texturas, modelos, fontes)                                 |
                                                               |
  Security/ (anti-cheat: Themida, assinatura) -----------------+
```

## Diretórios de topo

| Diretório | Papel | Classificação para o novo jogo |
|---|---|---|
| `Source/` | Todo o código C++ do cliente (por subsistema). | Ver [`MODULES.md`](MODULES.md) |
| `Source/Linkage/` | Headers de instanciação explícita de templates/aliases (herdados). | Inofensivo; pode ser removido gradualmente |
| `ThirdParty/` | Libs vendorizadas: fmt, jsoncons, jsoncpp, BasicExcel, libpng, lua, lz4, xxhash, zlib. | **Manter** |
| `ThirdParty/ImportLibs/` | Import libs das DLLs de terceiros (`*.lib`; `*.def` são a fonte, não versionados). | **Manter** |
| `docs/` | Documentação (esta pasta). | — |

## Dependências entre módulos

- `Client/` orquestra tudo: cria a janela, roda o laço, troca de modo (login → jogo) e detém a `Session`.
- `UI/` depende de `Render/` (para desenhar) e de `Contents/` (dados a exibir).
- `Contents/` é a lógica de jogo; consome `Network/` (estado vindo do servidor) e `Resource/`.
- `Network/` usa `Utility/` (cifras, encoding) e `Archive/` para dados.
- `Render/` depende de `Resource/` (texturas, modelos Granny, fontes).
- `Utility/` é folha (hash, AES/cifras, random, compressão) e é usado por quase todos.

## Pontos de atenção na transição para o novo jogo

1. **Rede/protocolo** (`Network/Packets`) é fortemente acoplado ao formato de Ragnarok — é o principal ponto a estudar/substituir.
2. **Gameplay** em `Contents/` (skills, jobs, pets, clan, guild, quest…) é específico de RO — manter o que servir, remover o resto.
3. **Anti-cheat** (`Security/`, `Recovered/nProtect/`) é específico do operador original — provável remoção.
4. **Infraestrutura** (`Render/`, `UI/` base, `Resource/`, `File/`, `Archive/`, `Script/`, `Sound`, `Utility/`) é reaproveitável com adaptações pontuais.
