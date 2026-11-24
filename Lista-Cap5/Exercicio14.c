/******************************************************************************
Questão 14. Soma dos Dígitos com Recursão — Crie uma função recursiva int
somaDigitos(int n) que retorne a soma dos dígitos de um inteiro positivo (exemplo: 1234
resulta em 10). Dica: use os operadores % e / para separar o último dígito. Na main(), leia o
número e exiba o resultado. Indique em comentário o caso base e o passo recursivo.
*******************************************************************************/

#include <stdio.h>

int somaDigitos(int n);

int main() {
    int num;

    printf("Digite um numero inteiro positivo: ");
    scanf("%d", &num);

    printf("Soma dos digitos = %d\n", somaDigitos(num));

    return 0;
}

int somaDigitos(int n) {
    // Caso base
    if (n < 10) {
        return n;
    }
    // Passo recursivo
    return (n % 10) + somaDigitos(n / 10);
}