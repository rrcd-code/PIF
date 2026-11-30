/******************************************************************************
Questão 12. Temperaturas da Semana (Vetores) (Cap. 7) — Declare #define TAM 10 e um
vetor de float. Leia as temperaturas máximas de TAM dias e exiba a temperatura média, a
maior temperatura com o número da posição em que ela ocorreu e quantos dias ficaram
acima da média.
*******************************************************************************/

#include <stdio.h>

#define TAM 10

int main(void) {
    float temp[TAM], soma = 0.0f, maior;
    int pos_maior = 0, acima_media = 0;

    for (int i = 0; i < TAM; i++) {
        if (scanf("%f", &temp[i]) != 1) {
            return 1;
        }
        soma += temp[i];
        if (i == 0 || temp[i] > maior) {
            maior = temp[i];
            pos_maior = i + 1;
        }
    }

    float media = soma / TAM;

    for (int i = 0; i < TAM; i++) {
        if (temp[i] > media) {
            acima_media++;
        }
    }

    printf("Media: %.2f\n", media);
    printf("Maior: %.2f (posicao %d)\n", maior, pos_maior);
    printf("Acima da media: %d\n", acima_media);

    return 0;
}