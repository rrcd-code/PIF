/******************************************************************************
Questão 18. Conversor Multidirecional de Escalas Termométricas — Desenvolva um programa que
apresente um menu de opções de conversão de temperatura:
1. Celsius para Fahrenheit (F = C * 1.8 + 32)
2. Celsius para Kelvin (K = C + 273.15)
3. Fahrenheit para Celsius (C = (F - 32) / 1.8)
4. Kelvin para Celsius (C = K - 273.15)
O programa deve ler a escolha do usuário via switch-case, solicitar a temperatura de entrada e exibir o
valor convertido com duas casas decimais.
*******************************************************************************/
#include <stdio.h>

int main() {
    int opcao;
    double temp, resultado;

    printf("1. Celsius para Fahrenheit\n");
    printf("2. Celsius para Kelvin\n");
    printf("3. Fahrenheit para Celsius\n");
    printf("4. Kelvin para Celsius\n");
    printf("Escolha uma opcao (1-4): ");
    scanf("%d", &opcao);

    printf("Digite a temperatura: ");
    scanf("%lf", &temp);

    switch (opcao) {
        case 1:
            resultado = temp * 1.8 + 32;
            printf("Temperatura em Fahrenheit: %.2f °F\n", resultado);
            break;
        case 2:
            resultado = temp + 273.15;
            printf("Temperatura em Kelvin: %.2f K\n", resultado);
            break;
        case 3:
            resultado = (temp - 32) / 1.8;
            printf("Temperatura em Celsius: %.2f °C\n", resultado);
            break;
        case 4:
            resultado = temp - 273.15;
            printf("Temperatura em Celsius: %.2f °C\n", resultado);
            break;
        default:
            printf("Opcao invalida!\n");
    }

    return 0;
}