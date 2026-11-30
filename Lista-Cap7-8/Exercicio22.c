/******************************************************************************
Questão 22. Ponto e Retângulo (Estruturas Aninhadas) — Considere as definições abaixo.
Crie as funções float area(Retangulo r), float perimetro(Retangulo r) e int
contemPonto(Retangulo r, Ponto p). Na main(), leia os dados de um retângulo e de um ponto,
exiba área, perímetro e se o ponto está dentro. Mostre também que é possível copiar um
retângulo para outro com uma única atribuição (r2 = r1).
typedef struct { float x, y; } Ponto;
typedef struct { Ponto inf_esq; Ponto sup_dir; } Retangulo;
*******************************************************************************/

#include <stdio.h>

typedef struct {
    float x;
    float y;
} Ponto;

typedef struct {
    Ponto inf_esq;
    Ponto sup_dir;
} Retangulo;

float area(Retangulo r);
float perimetro(Retangulo r);
int contemPonto(Retangulo r, Ponto p);

int main(void) {
    Retangulo r1, r2;
    Ponto p;

    printf("Canto inferior esquerdo (x y): ");
    if (scanf("%f %f", &r1.inf_esq.x, &r1.inf_esq.y) != 2) {
        return 1;
    }

    printf("Canto superior direito (x y): ");
    if (scanf("%f %f", &r1.sup_dir.x, &r1.sup_dir.y) != 2) {
        return 1;
    }

    printf("Ponto (x y): ");
    if (scanf("%f %f", &p.x, &p.y) != 2) {
        return 1;
    }

    /* Copia direta de struct aninhada com uma unica atribuicao */
    r2 = r1;

    printf("Area: %.2f\n", area(r2));
    printf("Perimetro: %.2f\n", perimetro(r2));

    if (contemPonto(r2, p)) {
        printf("O ponto (%.2f, %.2f) esta dentro do retangulo.\n", p.x, p.y);
    } else {
        printf("O ponto (%.2f, %.2f) nao esta dentro do retangulo.\n", p.x, p.y);
    }

    return 0;
}

float area(Retangulo r) {
    float largura = r.sup_dir.x - r.inf_esq.x;
    float altura = r.sup_dir.y - r.inf_esq.y;
    return largura * altura;
}

float perimetro(Retangulo r) {
    float largura = r.sup_dir.x - r.inf_esq.x;
    float altura = r.sup_dir.y - r.inf_esq.y;
    return 2.0f * (largura + altura);
}

int contemPonto(Retangulo r, Ponto p) {
    return (p.x >= r.inf_esq.x && p.x <= r.sup_dir.x &&
            p.y >= r.inf_esq.y && p.y <= r.sup_dir.y) ? 1 : 0;
}