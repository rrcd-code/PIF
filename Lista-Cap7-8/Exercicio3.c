/******************************************************************************
Questão 03. Frequência de Valores — Preencha um vetor de 30 posições com números
aleatórios entre 1 e 6 (simulando 30 lançamentos de um dado, com rand()%6+1). Use um
segundo vetor de 6 posições para contar quantas vezes cada face apareceu e imprima o
resultado no formato "Face 1: X vezes".
*******************************************************************************/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define LANCAMENTOS 30
#define FACES 6

int main(void) {
    int dados[LANCAMENTOS];
    int freq[FACES] = {0};

    srand((unsigned int)time(NULL));

    for (int i = 0; i < LANCAMENTOS; i++) {
        dados[i] = rand() % 6 + 1;
        freq[dados[i] - 1]++;
    }

    for (int i = 0; i < FACES; i++) {
        printf("Face %d: %d vezes\n", i + 1, freq[i]);
    }

    return 0;
}