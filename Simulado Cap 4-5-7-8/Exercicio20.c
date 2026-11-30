/******************************************************************************
Questão 20. Duração de Sessões (Estruturas por Valor) (Cap. 8) — Defina a estrutura
Horario com hora e minuto. Crie a função int duracao(Horario ini, Horario fim), que recebe
duas estruturas por valor e devolve a duração em minutos (considere que ambos os horários
são do mesmo dia). Na main(), leia o horário de início e o de fim de uma sessão de cinema e
exiba a duração em minutos e no formato XhYYmin.
*******************************************************************************/

#include <stdio.h>

typedef struct {
    int hora;
    int minuto;
} Horario;

int duracao(Horario ini, Horario fim);

int main(void) {
    Horario ini, fim;

    if (scanf("%d %d %d %d", &ini.hora, &ini.minuto, &fim.hora, &fim.minuto) != 4) {
        return 1;
    }

    int total_min = duracao(ini, fim);
    int horas = total_min / 60;
    int minutos = total_min % 60;

    printf("Duracao: %d minutos\n", total_min);
    printf("Formato: %dh%02dmin\n", horas, minutos);

    return 0;
}

int duracao(Horario ini, Horario fim) {
    int min_ini = ini.hora * 60 + ini.minuto;
    int min_fim = fim.hora * 60 + fim.minuto;
    return min_fim - min_ini;
}