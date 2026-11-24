/******************************************************************************
Questão 24. Compilação Condicional para Depuração — Escreva um programa com uma
função int somaAteN(int n) que some os inteiros de 1 até n com um laço. Use #ifdef DEBUG
para imprimir, dentro do laço, o valor parcial da soma a cada iteração. Compile duas vezes,
com e sem #define DEBUG, e documente em comentários a diferença de comportamento.
*******************************************************************************/

#include <stdio.h>

// Comente a linha abaixo para compilar sem o modo de depuracao
#define DEBUG

int somaAteN(int n);

int main() {
    int n;

    printf("Digite um numero inteiro positivo: ");
    scanf("%d", &n);

    printf("Soma de 1 ate %d = %d\n", n, somaAteN(n));

    return 0;
}

int somaAteN(int n) {
    int soma = 0;

    for (int i = 1; i <= n; i++) {
        soma += i;

        #ifdef DEBUG
            printf("[DEBUG] i = %d | soma parcial = %d\n", i, soma);
        #endif
    }

    return soma;
}

/*
 * Diferenca de comportamento:
 * - Com #define DEBUG ativo: o bloco dentro de #ifdef DEBUG e incluido pelo
 *   pre-processador, exibindo a soma parcial a cada iteracao do laco.
 * - Sem #define DEBUG (comentado): o pre-processador remove o bloco de
 *   depuracao antes da compilacao, exibindo apenas o resultado final na main().
 */