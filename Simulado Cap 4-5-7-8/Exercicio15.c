/******************************************************************************
Questão 15. Lista de Convidados (Matriz de Strings) (Cap. 7) — Declare char convidados[5]
[30] e leia o nome de 5 convidados. Em seguida, leia um nome e, usando strcmp(), informe se
ele está na lista e em qual posição (de 1 a 5).
*******************************************************************************/

#include <stdio.h>
#include <string.h>

#define QTD 5
#define TAM 30

int main(void) {
    char convidados[QTD][TAM];
    char busca[TAM];
    int encontrado = -1;

    for (int i = 0; i < QTD; i++) {
        if (scanf(" %29[^\n]", convidados[i]) != 1) {
            return 1;
        }
    }

    if (scanf(" %29[^\n]", busca) != 1) {
        return 1;
    }

    for (int i = 0; i < QTD; i++) {
        if (strcmp(convidados[i], busca) == 0) {
            encontrado = i + 1;
            break;
        }
    }

    if (encontrado != -1) {
        printf("Encontrado na posicao %d.\n", encontrado);
    } else {
        printf("Nao encontrado na lista.\n");
    }

    return 0;
}