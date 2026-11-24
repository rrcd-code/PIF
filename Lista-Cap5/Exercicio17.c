/******************************************************************************
Questão 17. Fatorial Iterativo e Recursivo — Escreva duas funções: long fatorialIterativo(int
n), usando laço de repetição, e long fatorialRecursivo(int n), usando recursão. Na main(), leia
um inteiro não negativo, imprima o resultado das duas versões e confirme se coincidem.
*******************************************************************************/

#include <stdio.h>

long fatorialIterativo(int n);
long fatorialRecursivo(int n);

int main() {
    int n;
    long resIter, resRec;

    printf("Digite um inteiro nao negativo: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Erro: digite um numero nao negativo.\n");
        return 0;
    }

    resIter = fatorialIterativo(n);
    resRec = fatorialRecursivo(n);

    printf("Iterativo: %ld\n", resIter);
    printf("Recursivo: %ld\n", resRec);

    if (resIter == resRec) {
        printf("Os resultados coincidem.\n");
    } else {
        printf("Os resultados divergem.\n");
    }

    return 0;
}

long fatorialIterativo(int n) {
    long resultado = 1;
    for (int i = 2; i <= n; i++) {
        resultado *= i;
    }
    return resultado;
}

long fatorialRecursivo(int n) {
    if (n <= 1) {
        return 1;
    }
    return n * fatorialRecursivo(n - 1);
}