/******************************************************************************
Questão 13. Calculadora Aritmética e Científica com Menu switch — Crie um programa em C que
apresente um menu para o usuário escolher entre as operações: + (Soma), - (Subtração), *
(Multiplicação), / (Divisão) e ^ (Potenciação usando pow()). Em seguida, o programa lê os dois
operandos reais, realiza o cálculo selecionado via switch-case e exibe o resultado formatado. Caso a
operação seja divisão, valide para impedir divisão por zero.
*******************************************************************************/
#include <stdio.h>
#include <math.h>

int main() {
    char op;
    double num1, num2;

    printf("Escolha a operacao (+, -, *, /, ^): ");
    scanf(" %c", &op);

    printf("Digite dois numeros: ");
    scanf("%lf %lf", &num1, &num2);

    switch (op) {
        case '+':
            printf("Resultado: %.2f\n", num1 + num2);
            break;
        case '-':
            printf("Resultado: %.2f\n", num1 - num2);
            break;
        case '*':
            printf("Resultado: %.2f\n", num1 * num2);
            break;
        case '/':
            if (num2 == 0) {
                printf("Erro: Divisao por zero!\n");
            } else {
                printf("Resultado: %.2f\n", num1 / num2);
            }
            break;
        case '^':
            printf("Resultado: %.2f\n", pow(num1, num2));
            break;
        default:
            printf("Erro: Operacao invalida!\n");
    }

    return 0;
}