/******************************************************************************
Questão 07. Soma de Dois Inteiros — Escreva um programa em C que leia dois números
inteiros e utilize uma função int soma(int a, int b) para calcular e retornar a soma. O resultado
deve ser impresso na main(). Declare o protótipo antes da main().
*******************************************************************************/

#include <stdio.h>

int soma(int a, int b);

int main() {
    int x, y, resultado;

    printf("Digite dois numeros inteiros: ");
    scanf("%d %d", &x, &y);

    resultado = soma(x, y);
    printf("Soma = %d\n", resultado);

    return 0;
}

int soma(int a, int b) {
    return a + b;
}