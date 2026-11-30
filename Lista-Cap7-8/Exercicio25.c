/******************************************************************************
Questão 25. Meses com Enumeração — Declare enum Mes { Jan = 1, Fev, Mar, Abr, Mai,
Jun, Jul, Ago, Set, Out, Nov, Dez }. Leia o número de um mês e exiba seu nome por extenso
usando switch. Em seguida, percorra todos os meses com um for e imprima o número de dias
de cada um (use o vetor dmes).
*******************************************************************************/

#include <stdio.h>

#define TOTAL_MESES 12

typedef enum {
    Jan = 1,
    Fev,
    Mar,
    Abr,
    Mai,
    Jun,
    Jul,
    Ago,
    Set,
    Out,
    Nov,
    Dez
} Mes;

const char *nomeMes(Mes m);

int main(void) {
    int entrada;
    int dmes[TOTAL_MESES] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

    printf("Digite o numero do mes (1 a 12): ");
    if (scanf("%d", &entrada) != 1 || entrada < Jan || entrada > Dez) {
        printf("Mes invalido.\n");
        return 1;
    }

    printf("Mes escolhido: %s\n\n", nomeMes((Mes)entrada));

    printf("Quantidade de dias por mes:\n");
    for (int m = Jan; m <= Dez; m++) {
        printf("%s: %d dias\n", nomeMes((Mes)m), dmes[m - 1]);
    }

    return 0;
}

const char *nomeMes(Mes m) {
    switch (m) {
        case Jan: return "Janeiro";
        case Fev: return "Fevereiro";
        case Mar: return "Marco";
        case Abr: return "Abril";
        case Mai: return "Maio";
        case Jun: return "Junho";
        case Jul: return "Julho";
        case Ago: return "Agosto";
        case Set: return "Setembro";
        case Out: return "Outubro";
        case Nov: return "Novembro";
        case Dez: return "Dezembro";
        default:  return "Desconhecido";
    }
}