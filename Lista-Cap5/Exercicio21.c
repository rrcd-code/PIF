/******************************************************************************
Questão 21. Macros Utilitárias — Defina as macros SQR(x), MAX(a,b) e MIN(a,b) com
parênteses de proteção. Na main(), leia dois inteiros e exiba o quadrado de cada um, o maior
e o menor, usando apenas as macros.
*******************************************************************************/

#include <stdio.h>

#define SQR(x) ((x) * (x))
#define MAX(a, b) (((a) > (b)) ? (a) : (b))
#define MIN(a, b) (((a) < (b)) ? (a) : (b))

int main() {
    int x, y;

    printf("Digite dois numeros inteiros: ");
    scanf("%d %d", &x, &y);

    printf("Quadrado de %d = %d\n", x, SQR(x));
    printf("Quadrado de %d = %d\n", y, SQR(y));
    printf("Maior = %d\n", MAX(x, y));
    printf("Menor = %d\n", MIN(x, y));

    return 0;
}