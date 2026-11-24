/******************************************************************************
Questão 22. Biblioteca de Áreas com Arquivo de Cabeçalho — Crie um arquivo areas.h
contendo a constante PI e as macros A_CIRC(raio), A_RET(base,alt) e A_TRI(base,alt), todas
com parênteses de proteção. Em um programa principal que utilize #include "areas.h", leia os
dados do usuário e exiba as áreas calculadas.
*******************************************************************************/

#ifndef AREAS_H
#define AREAS_H

#define PI 3.14159f
#define A_CIRC(raio) (PI * (raio) * (raio))
#define A_RET(base, alt) ((base) * (alt))
#define A_TRI(base, alt) (((base) * (alt)) / 2.0f)

#endif



#include <stdio.h>
#include "areas.h"

int main() {
    float raio, baseRet, altRet, baseTri, altTri;

    printf("Digite o raio do circulo: ");
    scanf("%f", &raio);
    printf("Area do circulo = %.2f\n\n", A_CIRC(raio));

    printf("Digite a base e a altura do retangulo: ");
    scanf("%f %f", &baseRet, &altRet);
    printf("Area do retangulo = %.2f\n\n", A_RET(baseRet, altRet));

    printf("Digite a base e a altura do triangulo: ");
    scanf("%f %f", &baseTri, &altTri);
    printf("Area do triangulo = %.2f\n", A_TRI(baseTri, altTri));

    return 0;
}