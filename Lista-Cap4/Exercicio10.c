/******************************************************************************
Questão 10. Análise de Paridade e Sinal de Inteiros — Faça um programa em C que receba um
número inteiro do usuário e determine simultaneamente:
a) Se o número é PAR ou ÍMPAR (utilizando o operador resto da divisão %).
b) Se o número é POSITIVO, NEGATIVO ou ZERO.

*******************************************************************************/
#include <stdio.h>

int main() {
    int num;

    printf("Digite um numero inteiro: ");
    scanf("%d", &num);

    // a) Verificação de Paridade
    if (num % 2 == 0) {
        printf("Paridade: PAR\n");
    } else {
        printf("Paridade: IMPAR\n");
    }

    // b) Verificação de Sinal
    if (num > 0) {
        printf("Sinal: POSITIVO\n");
    } else if (num < 0) {
        printf("Sinal: NEGATIVO\n");
    } else {
        printf("Sinal: ZERO\n");
    }

    return 0;
}