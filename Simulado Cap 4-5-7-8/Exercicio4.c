/******************************************************************************
Questão 04. Análise de Empréstimo Pessoal (Cap. 4) — Um banco aprova empréstimos
pessoais seguindo as regras: o cliente deve ter entre 18 e 70 anos (inclusive) e renda mensal
de pelo menos R$ 2.000,00; além disso, o valor solicitado não pode ultrapassar 10 vezes a
renda. Escreva um programa que leia a idade, a renda e o valor solicitado e exiba
"Empréstimo aprovado!", "Valor acima do limite permitido." (quando o cliente atende às
condições de idade e renda, mas pede valor alto demais) ou "Empréstimo negado." nos
demais casos.
*******************************************************************************/

#include <stdio.h>

int main(void) {
    int idade;
    double renda, valor;

    if (scanf("%d %lf %lf", &idade, &renda, &valor) != 3) {
        return 1;
    }

    if (idade < 18 || idade > 70 || renda < 2000.0) {
        printf("Empréstimo negado.\n");
    } else if (valor > renda * 10.0) {
        printf("Valor acima do limite permitido.\n");
    } else {
        printf("Empréstimo aprovado!\n");
    }

    return 0;
}