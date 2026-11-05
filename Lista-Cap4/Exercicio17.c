/******************************************************************************
Questão 17. Cálculo de Pagamento e Comissão de Vendas — Escreva um programa em C para
auxiliar um vendedor. O programa lê o valor total de uma compra e a opção de pagamento (1 = À Vista
com 10% de desconto; 2 = Parcelado em 3x sem juros). O programa deve calcular e exibir:
a) O valor final a pagar com desconto (se à vista) ou o valor de cada parcela (se parcelado).
b) A comissão do vendedor, que é de 5% sobre o valor com desconto (à vista) ou 5% sobre o valor
total (parcelado).
*******************************************************************************/
#include <stdio.h>

int main() {
    float valor_total, valor_final, parcela, comissao;
    int opcao;

    printf("Digite o valor total da compra: ");
    scanf("%f", &valor_total);

    printf("Opcao de pagamento (1 = A vista [10%% desc], 2 = Parcelado 3x): ");
    scanf("%d", &opcao);

    if (opcao == 1) {
        valor_final = valor_total * 0.90;
        comissao = valor_final * 0.05;
        printf("Valor final a pagar: R$ %.2f\n", valor_final);
        printf("Comissao do vendedor: R$ %.2f\n", comissao);
    } else if (opcao == 2) {
        parcela = valor_total / 3.0;
        comissao = valor_total * 0.05;
        printf("Valor de cada parcela (3x): R$ %.2f\n", parcela);
        printf("Comissao do vendedor: R$ %.2f\n", comissao);
    } else {
        printf("Opcao invalida!\n");
    }

    return 0;
}