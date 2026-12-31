# Manutenção da solução e do código

## Código do cliente

O código decompilado segue as regras do rodecomp. Preserve as anotações de
funções, símbolos e endereços conforme o [guia de contribuição](../AGENTS.md) e
as [regras de código](../CODING_RULES.md). Use a organização existente em
[`Source/`](../Source) para localizar os arquivos de cada subsistema.

## Sincronização com o upstream

Quando o rodecomp adicionar, remover ou mover arquivos, atualize
[`Ragexe.vcxproj`](../Ragexe.vcxproj) e
[`Ragexe.vcxproj.filters`](../Ragexe.vcxproj.filters) em conjunto.

- Use [`data/compile.json`](../data/compile.json) para conferir as unidades de
  compilação e as opções associadas a cada arquivo.
- Confira a propriedade `unitPrelude` em
  [`data/decomp.json`](../data/decomp.json). As unidades com um header
  correspondente precisam da opção `/FI` no projeto nativo.
- Mantenha as opções por arquivo, inclusive o charset quando especificado.
  O projeto define essas opções em `AdditionalOptions`.
- Depois de alterações no projeto, valide a configuração **Release | x86**
  conforme o [guia de compilação](BUILD.md).
