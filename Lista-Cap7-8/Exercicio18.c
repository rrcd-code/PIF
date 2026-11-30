/******************************************************************************
Questão 18. Ordem Alfabética — Leia três nomes e exiba-os em ordem alfabética. Utilize
strcmp() para comparar e strcpy() para trocar o conteúdo das strings (com uma string
auxiliar).
*******************************************************************************/

#include <stdio.h>
#include <string.h>

#define QTD 3
#define MAX 100

int main(void) {
    char nomes[QTD][MAX];
    char aux[MAX];

    for (int i = 0; i < QTD; i++) {
        if (scanf("%99s", nomes[i]) != 1) {
            return 1;
        }
    }

    for (int i = 0; i < QTD - 1; i++) {
        for (int j = i + 1; j < QTD; j++) {
            if (strcmp(nomes[i], nomes[j]) > 0) {
                strcpy(aux, nomes[i]);
                strcpy(nomes[i], nomes[j]);
                strcpy(nomes[j], aux);
            }
        }
    }

    for (int i = 0; i < QTD; i++) {
        printf("%s\n", nomes[i]);
    }

    return 0;
}