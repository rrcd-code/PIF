/******************************************************************************
Questão 01. Notas da Turma — Declare #define TAM 10 e um vetor de float. Leia as notas de
TAM alunos e exiba a média da turma, a maior nota, a menor nota e quantos alunos ficaram
com nota acima da média.
*******************************************************************************/

#include <stdio.h>

#define TAM 10

int main(void) {
    float notas[TAM], soma = 0.0f, maior, menor;
    int acima_media = 0;

    for (int i = 0; i < TAM; i++) {
        if (scanf("%f", &notas[i]) != 1) {
            return 1;
        }
        soma += notas[i];
        if (i == 0 || notas[i] > maior) {
            maior = notas[i];
        }
        if (i == 0 || notas[i] < menor) {
            menor = notas[i];
        }
    }

    float media = soma / TAM;

    for (int i = 0; i < TAM; i++) {
        if (notas[i] > media) {
            acima_media++;
        }
    }

    printf("Media: %.2f\n", media);
    printf("Maior nota: %.2f\n", maior);
    printf("Menor nota: %.2f\n", menor);
    printf("Acima da media: %d\n", acima_media);

    return 0;
}