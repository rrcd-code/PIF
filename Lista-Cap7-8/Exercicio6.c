/******************************************************************************
Questão 06. Soma de Matrizes — Leia duas matrizes 3x3 de inteiros e armazene a soma
delas em uma terceira matriz. Exiba as três matrizes em formato de tabela, com as linhas
alinhadas.
*******************************************************************************/

#include <stdio.h>

#define LIN 3
#define COL 3

void imprimirMatriz(int m[LIN][COL]) {
    for (int i = 0; i < LIN; i++) {
        for (int j = 0; j < COL; j++) {
            printf("%5d", m[i][j]);
        }
        printf("\n");
    }
}

int main(void) {
    int a[LIN][COL], b[LIN][COL], soma[LIN][COL];

    for (int i = 0; i < LIN; i++) {
        for (int j = 0; j < COL; j++) {
            if (scanf("%d", &a[i][j]) != 1) {
                return 1;
            }
        }
    }

    for (int i = 0; i < LIN; i++) {
        for (int j = 0; j < COL; j++) {
            if (scanf("%d", &b[i][j]) != 1) {
                return 1;
            }
            soma[i][j] = a[i][j] + b[i][j];
        }
    }

    printf("Matriz A:\n");
    imprimirMatriz(a);

    printf("\nMatriz B:\n");
    imprimirMatriz(b);

    printf("\nSoma (A + B):\n");
    imprimirMatriz(soma);

    return 0;
}