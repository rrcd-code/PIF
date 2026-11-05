/******************************************************************************
Questão 11. Ordenação Crescente de Três Valores Numéricos — Escreva um programa em C que
leia três números inteiros fornecidos pelo usuário e os exiba em ordem estritamente crescente (do
menor para o maior). Utilize estruturas de decisão para comparar e ordenar os valores sem usar
vetores.
*******************************************************************************/
#include <stdio.h>

int main() {
    int a, b, c, temp;

    printf("Digite tres numeros inteiros: ");
    scanf("%d %d %d", &a, &b, &c);

    // Ordenação por troca direta
    if (a > b) { temp = a; a = b; b = temp; }
    if (a > c) { temp = a; a = c; c = temp; }
    if (b > c) { temp = b; b = c; c = temp; }

    printf("Ordem crescente: %d, %d, %d\n", a, b, c);

    return 0;
}