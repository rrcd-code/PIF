/******************************************************************************
Questão 23. Macro versus Função — Defina a macro #define DOBRO(x) x*2 e a função int
dobro(int x). Na main(), chame ambas com o argumento 2+3, imprima os resultados e
explique em comentário por que eles diferem. Em seguida, corrija a macro com parêneteses
de proteção e teste novamente.
*******************************************************************************/

#include <stdio.h>

#define DOBRO(x) x*2

int dobro(int x);

int main() {
    /*
     * A macro faz substituicao textual direta antes da compilacao:
     * DOBRO(2+3) vira 2+3*2 = 2 + 6 = 8 (devido a precedencia da multiplicacao).
     * Ja a funcao avalia o argumento primeiro: dobro(2+3) -> dobro(5) = 10.
     */
    printf("Macro sem parenteses DOBRO(2+3) = %d\n", DOBRO(2+3));
    printf("Funcao dobro(2+3) = %d\n", dobro(2+3));

    #undef DOBRO
    #define DOBRO(x) ((x) * 2)

    printf("Macro corrigida DOBRO(2+3) = %d\n", DOBRO(2+3));

    return 0;
}

int dobro(int x) {
    return x * 2;
}