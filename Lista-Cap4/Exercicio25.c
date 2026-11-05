/******************************************************************************
Questão 25. Decomposição de Troco na Menor Quantidade de Cédulas — Escreva um programa
em C que receba o valor total a pagar e o valor entregue pelo cliente ao caixa (inteiros positivos).
Calcule o troco devido. Se o valor entregue for insuficiente, exiba uma mensagem de erro. Caso
contrário, decomponha o troco na menor quantidade possível de cédulas de R$ 100, R$ 50, R$ 20, R$
10, R$ 5 e R$ 2 utilizando comandos condicionais e operações aritméticas inteiras.
*******************************************************************************/
#include <stdio.h>

int main() {
    int valor_total, valor_pago, troco;
    int n100, n50, n20, n10, n5, n2;

    printf("Digite o valor total e o valor pago: ");
    scanf("%d %d", &valor_total, &valor_pago);

    if (valor_pago < valor_total) {
        printf("Erro: Valor pago e insuficiente!\n");
        return 1;
    }

    troco = valor_pago - valor_total;
    printf("Troco total: R$ %d\n", troco);

    n100 = troco / 100;
    troco %= 100;

    n50 = troco / 50;
    troco %= 50;

    n20 = troco / 20;
    troco %= 20;

    n10 = troco / 10;
    troco %= 10;

    n5 = troco / 5;
    troco %= 5;

    n2 = troco / 2;
    troco %= 2;

    printf("Cedulas de R$ 100: %d\n", n100);
    printf("Cedulas de R$ 50: %d\n", n50);
    printf("Cedulas de R$ 20: %d\n", n20);
    printf("Cedulas de R$ 10: %d\n", n10);
    printf("Cedulas de R$ 5: %d\n", n5);
    printf("Cedulas de R$ 2: %d\n", n2);

    if (troco > 0) {
        printf("Valor restante sem cedulas: R$ %d\n", troco);
    }

    return 0;
}