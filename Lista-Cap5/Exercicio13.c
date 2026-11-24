/******************************************************************************
Questão 13. Calculadora com Quatro Operações — Implemente o desafio visto em aula: crie
as funções soma, subtrai, multiplica e divide, todas recebendo dois valores float e retornando
float. A main() deve exibir um menu, ler a opção e os dois operandos e chamar a função
correspondente. Na divisão, valide a divisão por zero antes de chamar a função.
*******************************************************************************/

#include <stdio.h>

float soma(float a, float b);
float subtrai(float a, float b);
float multiplica(float a, float b);
float divide(float a, float b);

int main() {
    int opcao;
    float x, y;

    printf("1 - Somar\n");
    printf("2 - Subtrair\n");
    printf("3 - Multiplicar\n");
    printf("4 - Dividir\n");
    printf("Escolha uma opcao: ");
    scanf("%d", &opcao);

    if (opcao < 1 || opcao > 4) {
        printf("Opcao invalida.\n");
        return 0;
    }

    printf("Digite dois numeros: ");
    scanf("%f %f", &x, &y);

    switch (opcao) {
        case 1:
            printf("Resultado = %.2f\n", soma(x, y));
            break;
        case 2:
            printf("Resultado = %.2f\n", subtrai(x, y));
            break;
        case 3:
            printf("Resultado = %.2f\n", multiplica(x, y));
            break;