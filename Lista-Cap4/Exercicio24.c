/******************************************************************************
Questão 24. Classificação de Triângulos quanto aos Ângulos Internos — Faça um programa que
leia três valores inteiros representando os ângulos internos de um triângulo. Valide se a soma dos
ângulos é exatamente igual a 180°. Se for um triângulo válido, classifique-o em:
• Retângulo: possui um ângulo igual a 90°;
• Obtusângulo: possui um ângulo maior que 90°;
• Acutângulo: possui todos os três ângulos menores que 90°.
*******************************************************************************/
#include <stdio.h>

int main() {
    int a, b, c;

    printf("Digite os tres angulos internos do triangulo: ");
    scanf("%d %d %d", &a, &b, &c);

    // Validação da condição de existência (soma igual a 180° e ângulos positivos)
    if (a > 0 && b > 0 && c > 0 && (a + b + c == 180)) {
        if (a == 90 || b == 90 || c == 90) {
            printf("Triangulo Retangulo\n");
        } else if (a > 90 || b > 90 || c > 90) {
            printf("Triangulo Obtusangulo\n");
        } else {
            printf("Triangulo Acutangulo\n");
        }
    } else {
        printf("Erro: Os angulos fornecidos nao formam um triangulo valido!\n");
    }

    return 0;
}