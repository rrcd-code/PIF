/******************************************************************************
Questão 14. Palíndromo — Crie a função int ehPalindromo(char s[]) que devolve 1 se a string
for um palíndromo (por exemplo "arara", "radar") e 0 caso contrário. Na main(), leia uma
palavra e informe o resultado.
*******************************************************************************/

#include <stdio.h>
#include <string.h>

#define MAX 100

int ehPalindromo(char s[]);

int main(void) {
    char palavra[MAX];

    if (scanf("%99s", palavra) != 1) {
        return 1;
    }

    if (ehPalindromo(palavra)) {
        printf("E palindromo\n");
    } else {
        printf("Nao e palindromo\n");
    }

    return 0;
}

int ehPalindromo(char s[]) {
    size_t esq = 0;
    size_t dir = strlen(s);

    if (dir == 0) {
        return 1;
    }

    dir--;
    while (esq < dir) {
        if (s[esq] != s[dir]) {
            return 0;
        }
        esq++;
        dir--;
    }

    return 1;
}