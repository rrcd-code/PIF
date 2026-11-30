/******************************************************************************
Questão 27. Dado Genérico com Union — Defina typedef union { int i; float f; char c; } Valor
e a estrutura Registro, que contém um campo tipo (enum com INTEIRO, REAL e CARACTERE)
e um campo Valor. Leia 3 registros, escolhendo o tipo de cada um, e imprima-os usando o
campo correto. Exiba também sizeof(Valor) e explique em um comentário por que é esse o
tamanho.
*******************************************************************************/

#include <stdio.h>

#define QTD_REGISTROS 3

typedef union {
    int i;
    float f;
    char c;
} Valor;

typedef enum {
    INTEIRO,
    REAL,
    CARACTERE
} TipoDado;

typedef struct {
    TipoDado tipo;
    Valor dado;
} Registro;

int main(void) {
    Registro regs[QTD_REGISTROS];

    for (int i = 0; i < QTD_REGISTROS; i++) {
        int t;
        printf("Registro %d - tipo (0=INTEIRO, 1=REAL, 2=CARACTERE): ", i + 1);
        if (scanf("%d", &t) != 1 || t < INTEIRO || t > CARACTERE) {
            printf("Tipo invalido.\n");
            return 1;
        }
        regs[i].tipo = (TipoDado)t;

        switch (regs[i].tipo) {
            case INTEIRO:
                printf("Digite um inteiro: ");
                if (scanf("%d", &regs[i].dado.i) != 1) {
                    return 1;
                }
                break;
            case REAL:
                printf("Digite um float: ");
                if (scanf("%f", &regs[i].dado.f) != 1) {
                    return 1;
                }
                break;
            case CARACTERE:
                printf("Digite um caractere: ");
                if (scanf(" %c", &regs[i].dado.c) != 1) {
                    return 1;
                }
                break;
        }
    }

    printf("\n--- Registros ---\n");
    for (int i = 0; i < QTD_REGISTROS; i++) {
        switch (regs[i].tipo) {
            case INTEIRO:
                printf("Registro %d [INTEIRO]: %d\n", i + 1, regs[i].dado.i);
                break;
            case REAL:
                printf("Registro %d [REAL]: %.2f\n", i + 1, regs[i].dado.f);
                break;
            case CARACTERE:
                printf("Registro %d [CARACTERE]: %c\n", i + 1, regs[i].dado.c);
                break;
        }
    }

    /* sizeof(Valor) corresponde ao tamanho do maior membro da union
       (tipicamente 4 bytes para int e float em plataformas LP64/ILP32),
       ajustado se necessario ao alinhamento exigido pelo maior membro,
       pois todos os campos compartilham o mesmo endereco de memoria. */
    printf("\nsizeof(Valor): %zu bytes\n", sizeof(Valor));

    return 0;
}