/******************************************************************************
Questão 06. Diretivas #include, #undef e Compilação Condicional — Considere o trecho:
#include <stdio.h>
#include "areas.h"
#define SOMA(x,y) ((x)+(y))
#undef SOMA
#ifdef DEBUG
printf("Modo de depuracao\n");
#else
printf("Modo normal\n");
#endif

a) Qual é a diferença entre #include <stdio.h> e #include "areas.h"? Em que situação usamos
cada sintaxe?
b) Qual é o efeito de #undef SOMA? Por que a forma #undef SOMA(x,y) está incorreta?

c) Se DEBUG não foi definido, qual mensagem será impressa? Explique em que momento (pré-
processamento ou execução) essa decisão é tomada e por que as diretivas não aparecem no

executável final.
*******************************************************************************/
a)

<stdio.h>: Busca o arquivo nos diretórios padrão do compilador/sistema. Usado para bibliotecas padrão do C.

"areas.h": Busca primeiro no diretório atual do projeto (e depois nos diretórios padrão). Usado para arquivos de cabeçalho criados pelo programador.

b)

Efeito: Remove a definição da macro SOMA a partir daquela linha.

Por que #undef SOMA(x,y) está incorreto: A diretiva #undef aceita apenas o nome (identificador) da macro, nunca sua lista de parâmetros.

c)

Mensagem: Modo normal.

Momento da decisão: Pré-processamento (antes da compilação).

Por que não aparecem no executável: O pré-processador processa todas as diretivas, descarta os blocos não selecionados e remove as próprias diretivas antes mesmo de o código ser compilado para linguagem de máquina.