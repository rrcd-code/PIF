/******************************************************************************
Questão 20. Resolução da Equação do Segundo Grau (Fórmula de Bhaskara) — Desenvolva um
programa em C para calcular as raízes de uma equação do segundo grau ax2 + bx + c = 0. O programa
lê os coeficientes a, b e c (garantindo a != 0). Calcule o delta (Δ = b2 - 4ac) e exiba o resultado
apropriado:
• Se Δ < 0: 'A equação não possui raízes reais.'
• Se Δ == 0: Calcule e exiba a raiz única x = -b / (2a).
• Se Δ > 0: Calcule e exiba as duas raízes reais distintas x1 e x2 usando sqrt().
*******************************************************************************/
#include <stdio.h>
#include <math.h>

int main() {
    double a, b, c, delta, x1, x2;

    printf("Digite os coeficientes a, b e c: ");
    scanf("%lf %lf %lf", &a, &b, &c);

    if (a == 0) {
        printf("Erro: Nao e uma equacao do segundo grau (a deve ser diferente de 0).\n");
        return 1;
    }

    delta = (b * b) - (4 * a * c);

    if (delta < 0) {
        printf("A equacao nao possui raizes reais.\n");
    } else if (delta == 0) {
        x1 = -b / (2 * a);
        printf("Raiz unica: x = %.2f\n", x1);
    } else {
        x1 = (-b + sqrt(delta)) / (2 * a);
        x2 = (-b - sqrt(delta)) / (2 * a);
        printf("Raizes distintas: x1 = %.2f e x2 = %.2f\n", x1, x2);
    }

    return 0;
}