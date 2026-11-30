/******************************************************************************
Questão 04. Dias Corridos no Ano — Inicialize o vetor int dmes[12] =
{31,28,31,30,31,30,31,31,30,31,30,31}. Leia uma data (dia e mês, desconsiderando anos
bissextos) e informe quantos dias se passaram desde 1o de janeiro até essa data e quantos
dias faltam para o fim do ano.
*******************************************************************************/

#include <stdio.h>

#define DIAS_ANO 365

int main(void) {
    int dmes[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int dia, mes;

    if (scanf("%d %d", &dia, &mes) != 2) {
        return 1;
    }

    int dias_anteriores = 0;
    for (int i = 0; i < mes - 1; i++) {
        dias_anteriores += dmes[i];
    }

    int dias_passados = dias_anteriores + (dia - 1);
    int dias_restantes = DIAS_ANO - (dias_anteriores + dia);

    printf("Dias desde 1o de janeiro: %d\n", dias_passados);
    printf("Dias restantes para o fim do ano: %d\n", dias_restantes);

    return 0;
}