/******************************************************************************
Questão 19. Agenda de Nomes (Matriz de Strings) — Declare char nomes[5][30]. Leia 5
nomes e, em seguida, exiba o nome mais longo, o nome mais curto e quantos nomes
começam com a mesma letra do primeiro nome digitado.
*******************************************************************************/

#include <stdio.h>
#include <string.h>

#define QTD 5
#define MAX 30

int main(void) {
    char nomes[QTD][MAX];

    for (int i = 0; i < QTD; i++) {
        if (scanf("%29s", nomes[i]) != 1) {
            return 1;
        }
    }

    size_t maior_len = strlen(nomes[0]);
    size_t menor_len = strlen(nomes[0]);
    int idx_maior = 0;
    int idx_menor = 0;
    char inicial = nomes[0][0];
    int mesma_inicial = 0;

    for (int i = 0; i < QTD; i++) {
        size_t len = strlen(nomes[i]);

        if (len > maior_len) {
            maior_len = len;
            idx_maior = i;
        }

        if (len < menor_len) {
            menor_len = len;
            idx_menor = i;
        }

        if (nomes[i][0] == inicial) {
            mesma_inicial++;
        }
    }

    printf("Nome mais longo: %s (%zu caracteres)\n", nomes[idx_maior], maior_len);
    printf("Nome mais curto: %s (%zu caracteres)\n", nomes[idx_menor], menor_len);
    printf("Comecam com '%c': %d\n", inicial, mesma_inicial);

    return 0;
}