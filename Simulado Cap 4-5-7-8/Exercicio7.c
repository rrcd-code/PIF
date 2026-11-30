/******************************************************************************
Questão 07. Números Primos com Função (Cap. 5) — Crie a função int ehPrimo(int n), que
devolve 1 se n for primo e 0 caso contrário. Na main(), leia um inteiro N e exiba todos os
números primos de 1 até N. Declare o protótipo da função antes da main().
*******************************************************************************/

#include <stdio.h>

int ehPrimo(int n);

int main(void) {
    int n;

    if (scanf("%d", &n) != 1) {
        return 1;
    }

    for (int i = 1; i <= n; i++) {
        if (ehPrimo(i)) {
            printf("%d ", i);
        }
    }
    printf("\n");

    return 0;
}

int ehPrimo(int n) {
    if (n <= 1) {
        return 0;
    }
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return 0;
        }
    }
    return 1;
}