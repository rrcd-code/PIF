/******************************************************************************
Questão 13. Vendas por Loja e Produto (Matriz) (Cap. 7) — Uma rede possui 4 lojas que
vendem 3 produtos. Declare uma matriz int vendas[4][3], leia as quantidades vendidas de
cada produto em cada loja e exiba o total vendido por loja e qual produto vendeu mais
unidades no total da rede.
*******************************************************************************/

#include <stdio.h>

#define LOJAS 4
#define PRODUTOS 3

int main(void) {
    int vendas[LOJAS][PRODUTOS];
    int total_loja[LOJAS] = {0};
    int total_produto[PRODUTOS] = {0};

    for (int i = 0; i < LOJAS; i++) {
        for (int j = 0; j < PRODUTOS; j++) {
            if (scanf("%d", &vendas[i][j]) != 1) {
                return 1;
            }
            total_loja[i] += vendas[i][j];
            total_produto[j] += vendas[i][j];
        }
    }

    for (int i = 0; i < LOJAS; i++) {
        printf("Loja %d: %d\n", i + 1, total_loja[i]);
    }

    int mais_vendido = 0;
    for (int j = 1; j < PRODUTOS; j++) {
        if (total_produto[j] > total_produto[mais_vendido]) {
            mais_vendido = j;
        }
    }

    printf("Produto mais vendido: %d (%d unidades)\n", mais_vendido + 1, total_produto[mais_vendido]);

    return 0;
}