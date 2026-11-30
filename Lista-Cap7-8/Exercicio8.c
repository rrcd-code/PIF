/******************************************************************************
Questão 08. Matriz Transposta — Leia uma matriz 3x4 de inteiros e gere sua transposta em
uma matriz 4x3. Imprima a original e a transposta lado a lado ou uma após a outra.
*******************************************************************************/

#include <stdio.h>

#define LIN 3
#define COL 4

int main(void) {
    int orig[LIN][COL];
    int transp[COL][LIN];

    for (int i = 0; i < LIN; i++) {
        for (int j = 0; j < COL; j++) {
            if (scanf("%d", &orig[i][j]) != 1) {
                return 1;
            }
            transp[j][i] = orig[i][j];
        }
    }

    printf("Original (%dx%d):\n", LIN, COL);
    for (int i = 0; i < LIN; i++) {
        for (int j = 0; j < COL; j++) {
            printf("%5d", orig[i][j]);
        }
        printf("\n");
    }

    printf("\nTransposta (%dx%d):\n", COL, LIN);
    for (int i = 0; i < COL; i++) {
        for (int j = 0; j < LIN; j++) {
            printf("%5d", transp[i][j]);
        }
        printf("\n");
    }

    return 0;
}