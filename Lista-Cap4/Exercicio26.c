/******************************************************************************
Questão 26. Quantidade de Dias de um Mês e Validação de Fevereiro Bissexto — Desenvolva um
programa que solicite o número de um mês (1 a 12) e o ano corrente. O programa deve informar o
nome do mês e quantos dias ele possui. Para o mês de fevereiro (mês 2), o programa deve checar se o
ano informado é bissexto para imprimir '29 dias' ou '28 dias'.
*******************************************************************************/
#include <stdio.h>

int main() {
    int mes, ano, bissexto;

    printf("Digite o numero do mes (1 a 12) e o ano: ");
    scanf("%d %d", &mes, &ano);

    if (mes < 1 || mes > 12) {
        printf("Erro: Mes invalido!\n");
        return 1;
    }

    // Validação de Ano Bissexto (divisível por 400 OU divisível por 4 e não por 100)
    bissexto = (ano % 400 == 0) || (ano % 4 == 0 && ano % 100 != 0);

    switch (mes) {
        case 1:  printf("Janeiro tem 31 dias.\n"); break;
        case 2:  printf("Fevereiro tem %s.\n", bissexto ? "29 dias" : "28 dias"); break;
        case 3:  printf("Marco tem 31 dias.\n"); break;
        case 4:  printf("Abril tem 30 dias.\n"); break;
        case 5:  printf("Maio tem 31 dias.\n"); break;
        case 6:  printf("Junho tem 30 dias.\n"); break;
        case 7:  printf("Julho tem 31 dias.\n"); break;
        case 8:  printf("Agosto tem 31 dias.\n"); break;
        case 9:  printf("Setembro tem 30 dias.\n"); break;
        case 10: printf("Outubro tem 31 dias.\n"); break;
        case 11: printf("Novembro tem 30 dias.\n"); break;
        case 12: printf("Dezembro tem 31 dias.\n"); break;
    }

    return 0;
}