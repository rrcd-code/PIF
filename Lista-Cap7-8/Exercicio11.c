/******************************************************************************
Questão 11. Ocupação de um Condomínio (Matriz 3D) — Declare int ocup[3][2][4],
representando 3 blocos, 2 andares por bloco e 4 apartamentos por andar, em que cada
posição guarda o número de moradores. Leia os valores e exiba o total de moradores de cada
bloco e o total geral do condomínio.
*******************************************************************************/

#include <stdio.h>

#define BLOCOS 3
#define ANDARES 2
#define APTOS 4

int main(void) {
    int ocup[BLOCOS][ANDARES][APTOS];
    int total_geral = 0;

    for (int b = 0; b < BLOCOS; b++) {
        for (int a = 0; a < ANDARES; a++) {
            for (int p = 0; p < APTOS; p++) {
                if (scanf("%d", &ocup[b][a][p]) != 1) {
                    return 1;
                }
            }
        }
    }

    for (int b = 0; b < BLOCOS; b++) {
        int total_bloco = 0;
        for (int a = 0; a < ANDARES; a++) {
            for (int p = 0; p < APTOS; p++) {
                total_bloco += ocup[b][a][p];
            }
        }
        total_geral += total_bloco;
        printf("Bloco %d: %d moradores\n", b + 1, total_bloco);
    }

    printf("Total geral: %d moradores\n", total_geral);

    return 0;
}