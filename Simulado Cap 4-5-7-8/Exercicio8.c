/******************************************************************************
Questão 08. Funções Recursivas: Soma de Dígitos e Potência (Cap. 5) — Implemente, de
forma recursiva, as funções int somaDigitos(int n), que devolve a soma dos algarismos de n
(por exemplo, 1234 resulta em 10), e long potencia(int base, int exp), que calcula base
elevado a exp sem usar pow(). Na main(), leia os valores necessários e exiba os resultados.
*******************************************************************************/

#include <stdio.h>

int somaDigitos(int n);
long potencia(int base, int exp);

int main(void) {
    int n, base, exp;

    if (scanf("%d %d %d", &n, &base, &exp) != 3) {
        return 1;
    }

    printf("%d\n", somaDigitos(n));
    printf("%ld\n", potencia(base, exp));

    return 0;
}

int somaDigitos(int n) {
    if (n < 0) {
        n = -n;
    }
    if (n < 10) {
        return n;
    }
    return (n % 10) + somaDigitos(n / 10);
}

long potencia(int base, int exp) {
    if (exp <= 0) {
        return 1;
    }
    return (long)base * potencia(base, exp - 1);
}