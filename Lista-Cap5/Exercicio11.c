/******************************************************************************
Questão 11. Verificação de Número Par — Desenvolva uma função int ehPar(int n) que
retorne 1 se o número for par e 0 caso contrário. Na main(), leia um inteiro e imprima uma
mensagem clara informando se ele é par ou ímpar.
*******************************************************************************/

#include <stdio.h>

int ehPar(int n);

int main() {
    int num;

    printf("Digite um numero inteiro: ");
    scanf("%d", &num);

    if (ehPar(num)) {
        printf("%d eh par.\n", num);
    } else {
        printf("%d eh impar.\n", num);
    }

    return 0;
}

int ehPar(int n) {
    return (n % 2 == 0) ? 1 : 0;
}