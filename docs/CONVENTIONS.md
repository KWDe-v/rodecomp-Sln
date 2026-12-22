# Convenções de desenvolvimento

Apenas o que é **tecnicamente necessário** para o código compilar e funcionar.

## Linguagem e alvo
- **C++20**, compilado com **MSVC (toolset v145, VS 2026)**, alvo **x86 (32-bit)**.
- Os flags de cada arquivo estão embutidos no [`../Ragexe.vcxproj`](../Ragexe.vcxproj)
  (em `AdditionalOptions`), que é a única fonte da verdade do build.

## Restrições técnicas reais (manter)
- **Charsets:** código em `utf-8` (`/source-charset:utf-8`); execução em code page
  **949** (`/execution-charset:.949`). Strings com caracteres não-ASCII dependem disso.
- **Imports de DLLs de terceiros** são validados no link contra `ThirdParty/ImportLibs/*.lib`.
  Uma declaração que não casa com o export real da DLL **falha no link**.
- **Flags do build** (`/O2 /Ob2 /Oy- /EHa -MD -D_ITERATOR_DEBUG_LEVEL=0`) fazem parte
  do contrato de ABI com as libs vendorizadas; não altere sem motivo.
- **IntelliSense** vem do próprio Visual Studio (a partir do `Ragexe.sln`).
- **`.clang-format`** define o estilo (o VS respeita este arquivo ao formatar);
  rode-o em código novo para consistência.

## Comentários e anotações
- **Comentários são permitidos.** Documente código novo normalmente.
- **Anotações `// OFFSET:` / `// FUNCTION:` / `// GLOBAL:` / `// VTABLE:`** nos arquivos
  existentes são herdadas e inofensivas; podem ficar ou ser removidas quando um arquivo
  for reescrito. Não é preciso adicioná-las em código novo.

## Recomendações para o novo código
- Siga a organização por subsistema de `Source/` (ver [`ARCHITECTURE.md`](ARCHITECTURE.md)).
- Reaproveite estruturas existentes antes de criar novas (ver [`MODULES.md`](MODULES.md)).
- Prefira adaptar sistemas que funcionam a reescrevê-los.
- Mantenha o build verde: compile pelo `Ragexe.sln` (ou `msbuild Ragexe.vcxproj -p:Configuration=Release -p:Platform=x86`) após mudanças estruturais.
- Ao adicionar/remover arquivos, edite o projeto direto no Visual Studio (o `Ragexe.vcxproj` é versionado).
