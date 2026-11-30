/******************************************************************************
Questão 07. Diagonais da Matriz — Preencha uma matriz 4x4 com valores aleatórios entre 1
e 20. Exiba a matriz, a soma da diagonal principal, a soma da diagonal secundária e a soma
dos elementos acima da diagonal principal.
*******************************************************************************/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define TAM 4

int main(void) {
    int m[TAM][TAM];
    int diag_prin = 0, diag_sec = 0, acima_prin = 0;

    srand((unsigned int)time(NULL));

    for (int i = 0; i < TAM; i++) {
        for (int j = 0; j < TAM; j++) {
            m[i][j] = rand() % 20 + 1;
            if (i == j) {
                diag_prin += m[i][j];
            }
            if (i + j == TAM - 1) {
                diag_sec += m[i][j];
            }
            if (j > i) {
                acima_prin += m[i][j];
            }
        }
    }

    for (int i = 0; i < TAM; i++) {
        for (int j = 0; j < TAM; j++) {
            printf("%4d", m[i][j]);
        }
        printf("\n");
    }

    printf("Diagonal principal: %d\n", diag_prin);
    printf("Diagonal secundaria: %d\n", diag_sec);
    printf("Acima da diagonal principal: %d\n", acima_prin);

    return 0;
}