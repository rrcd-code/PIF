/******************************************************************************
Questão 23. Estacionamento — Defina a estrutura Hora (hora e minuto) e a estrutura Veiculo
(placa, entrada e saída, ambas do tipo Hora). A tarifa é de R$ 5,00 por hora, e cada fração de
hora é cobrada como hora cheia. Leia os dados de um veículo, calcule o tempo de
permanência com uma função e exiba o valor a pagar.
*******************************************************************************/

#include <stdio.h>

#define MAX_PLACA 16
#define VALOR_HORA 5.0f

typedef struct {
    int hora;
    int minuto;
} Hora;

typedef struct {
    char placa[MAX_PLACA];
    Hora entrada;
    Hora saida;
} Veiculo;

int minutosPermanencia(Veiculo v);
int horasCobradas(int minutos);

int main(void) {
    Veiculo v;

    printf("Placa: ");
    if (scanf("%15s", v.placa) != 1) {
        return 1;
    }

    printf("Entrada (hh mm): ");
    if (scanf("%d %d", &v.entrada.hora, &v.entrada.minuto) != 2) {
        return 1;
    }

    printf("Saida (hh mm): ");
    if (scanf("%d %d", &v.saida.hora, &v.saida.minuto) != 2) {
        return 1;
    }

    int mins = minutosPermanencia(v);
    if (mins < 0) {
        printf("Horario de saida anterior ao de entrada.\n");
        return 1;
    }

    int horas = horasCobradas(mins);
    float valor = horas * VALOR_HORA;

    printf("Veiculo: %s | Permanencia: %d min | Horas cobradas: %d | Valor: R$ %.2f\n",
           v.placa, mins, horas, valor);

    return 0;
}

int minutosPermanencia(Veiculo v) {
    int inicio = v.entrada.hora * 60 + v.entrada.minuto;
    int fim = v.saida.hora * 60 + v.saida.minuto;
    return fim - inicio;
}

int horasCobradas(int minutos) {
    if (minutos == 0) {
        return 0;
    }
    return (minutos + 59) / 60;
}