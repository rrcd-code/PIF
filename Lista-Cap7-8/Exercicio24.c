/******************************************************************************
Questão 24. Controle de Dieta — Crie a estrutura Dieta com o nome do alimento, o peso da
porção (g) e o número de calorias. Leia 5 alimentos em um vetor de estruturas e exiba a lista,
o total de calorias da refeição e o alimento mais calórico.
*******************************************************************************/

#include <stdio.h>
#include <string.h>

#define QTD_ALIMENTOS 5
#define MAX_NOME 100

typedef struct {
    char nome[MAX_NOME];
    float peso_g;
    int calorias;
} Dieta;

void lerAlimentos(Dieta itens[], int qtd);
void exibirRelatorio(const Dieta itens[], int qtd);

int main(void) {
    Dieta refeicao[QTD_ALIMENTOS];

    lerAlimentos(refeicao, QTD_ALIMENTOS);
    exibirRelatorio(refeicao, QTD_ALIMENTOS);

    return 0;
}

void lerAlimentos(Dieta itens[], int qtd) {
    for (int i = 0; i < qtd; i++) {
        printf("Alimento %d - nome: ", i + 1);
        if (fgets(itens[i].nome, sizeof(itens[i].nome), stdin) == NULL) {
            itens[i].nome[0] = '\0';
            return;
        }
        itens[i].nome[strcspn(itens[i].nome, "\n")] = '\0';

        printf("Alimento %d - peso (g) e calorias: ", i + 1);
        if (scanf("%f %d", &itens[i].peso_g, &itens[i].calorias) != 2) {
            return;
        }

        /* Limpa o '\n' pendente antes do proximo fgets */
        int c;
        while ((c = getchar()) != EOF && c != '\n') {
        }
    }
}

void exibirRelatorio(const Dieta itens[], int qtd) {
    int total_calorias = 0;
    int idx_mais_calorico = 0;

    printf("\n--- Lista de Alimentos ---\n");
    for (int i = 0; i < qtd; i++) {
        printf("%d. %s | %.1fg | %d kcal\n",
               i + 1, itens[i].nome, itens[i].peso_g, itens[i].calorias);

        total_calorias += itens[i].calorias;
        if (itens[i].calorias > itens[idx_mais_calorico].calorias) {
            idx_mais_calorico = i;
        }
    }

    printf("\nTotal de calorias da refeicao: %d kcal\n", total_calorias);
    printf("Alimento mais calorico: %s (%d kcal)\n",
           itens[idx_mais_calorico].nome, itens[idx_mais_calorico].calorias);
}