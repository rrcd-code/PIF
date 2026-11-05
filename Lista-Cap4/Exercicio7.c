/******************************************************************************
Questão 07. Raiz Quadrada ou Quadrado de um Número Real — Escreva um programa em C que
leia um número real. Se o número for positivo ou igual a zero, calcule e imprima a sua raiz quadrada
(utilizando a função sqrt() da biblioteca <math.h>). Caso o número seja negativo, imprima o quadrado
desse número (x2).

*******************************************************************************/
#include <stdio.h>
#include <math.h>

int main() {
    double num;

    printf("Digite um numero real: ");
    scanf("%lf", &num);

    if (num >= 0) {
        printf("Raiz quadrada: %.2f\n", sqrt(num));
    } else {
        printf("Quadrado: %.2f\n", num * num);
    }

    return 0;
}