/******************************************************************************
Questão 10. Gerador de Jogos de Loteria — Declare int jogos[JOGOS][6] com #define
JOGOS 5. Gere, para cada linha, 6 dezenas aleatórias entre 1 e 60 usando rand()%60+1,
garantindo que não haja dezenas repetidas dentro do mesmo jogo. Ao final, imprima os jogos,
um por linha.
*******************************************************************************/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define JOGOS 5
#define DEZENAS 6

int main(void) {
    int jogos[JOGOS][DEZENAS];

    srand((unsigned int)time(NULL));

    for (int i = 0; i < JOGOS; i++) {
        for (int j = 0; j < DEZENAS; j++) {
            int num, repetido;
            do {
                num = rand() % 60 + 1;
                repetido = 0;
                for (int k = 0; k < j; k++) {
                    if (jogos[i][k] == num) {
                        repetido = 1;
                        break;
                    }
                }
            } while (repetido);
            jogos[i][j] = num;
        }
    }

    for (int i = 0; i < JOGOS; i++) {
        for (int j = 0; j < DEZENAS; j++) {
            printf("%02d ", jogos[i][j]);
        }
        printf("\n");
    }

    return 0;
}