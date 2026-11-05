/******************************************************************************
Questão 27. Tarifador de Estacionamento com Faixas Progressivas — Um estacionamento cobra
tarifação progressiva conforme o tempo de permanência do veículo. Escreva um programa em C que
leia o número de horas inteiras que o carro permaneceu no local e calcule o valor total do ticket:
• 1a e 2a hora: R$ 2,00 por hora;
• 3a e 4a hora: R$ 2,50 por hora;
• 5a hora em diante: R$ 3,00 por hora adicional.
Exiba o tempo total e o valor final cobrado.
*******************************************************************************/
#include <stdio.h>

int main() {
    int horas;
    float valor;

    printf("Digite o numero de horas de permanencia: ");
    scanf("%d", &horas);

    if (horas <= 0) {
        printf("Erro: Tempo de permanencia invalido!\n");
        return 1;
    }

    if (horas <= 2) {
        valor = horas * 2.00f;
    } else if (horas <= 4) {
        valor = (2 * 2.00f) + (horas - 2) * 2.50f;
    } else {
        valor = (2 * 2.00f) + (2 * 2.50f) + (horas - 4) * 3.00f;
    }

    printf("Tempo total: %d hora(s)\n", horas);
    printf("Valor final cobrado: R$ %.2f\n", valor);

    return 0;
}