/******************************************************************************
Questão 04. Recursão: Caso Base, Passo Recursivo e Pilha de Execução — Analise a
função recursiva:
long fatorial(int n) {
return ((n == 0) ? (long)1 : (long)n * fatorial(n - 1));
}

a) Identifique o caso base e o passo recursivo. O que aconteceria se o caso base fosse
removido?
b) Faça o rastreamento completo da chamada fatorial(4), mostrando a fase de empilhamento e
a fase de desempilhamento, com o valor devolvido por cada chamada.
c) Explique, em termos de pilha de execução, o que acontece na memória a cada chamada
recursiva e por que uma recursão sem caso base pode causar falha no programa.
*******************************************************************************/

a)

Caso base: n == 0 (retorna 1).

Passo recursivo: n * fatorial(n - 1).

Sem caso base: Recursão infinita até causar estouro de pilha (Stack Overflow).

b)

Empilhamento: fatorial(4) → fatorial(3) → fatorial(2) → fatorial(1) → fatorial(0)

Desempilhamento: fatorial(0) = 1 → fatorial(1) = 1 → fatorial(2) = 2 → fatorial(3) = 6 → fatorial(4) = 24

c)

Na memória: Cada chamada empilha um novo bloco (stack frame) com seu próprio n e endereço de retorno.

Falha: Sem caso base, a pilha nunca desempilha, esgota a memória disponível (Stack Overflow) e encerra o programa.