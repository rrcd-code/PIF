/******************************************************************************
Questão 03. Controle de Ingressos de Cinema (Cap. 4) — Um cinema vende ingressos a R$
40,00. Pessoas com menos de 12 anos ou com mais de 60 anos pagam metade do valor. Às
quartas-feiras, todos os clientes pagam metade do valor (o desconto não é acumulativo).
Escreva um programa em C que leia a idade do cliente e o dia da semana (1 = Domingo, ..., 7
= Sábado) e exiba o valor do ingresso.
*******************************************************************************/

#include <stdio.h>

int main(void) {
    int idade, dia;
    double preco = 40.0;

    if (scanf("%d %d", &idade, &dia) != 2) {
        return 1;
    }

    if (idade < 12 || idade > 60 || dia == 4) {
        preco = 20.0;
    }

    printf("R$ %.2f\n", preco);
    return 0;
}