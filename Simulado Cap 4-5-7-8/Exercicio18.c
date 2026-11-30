/******************************************************************************
Questão 18. Cadastro de Funcionários (Vetor de Estruturas) (Cap. 8) — Defina, com
typedef struct, o tipo Funcionario com nome, código e salário. Leia os dados de 4
funcionários em um vetor e exiba o funcionário com maior salário, a média salarial e, para
cada funcionário com salário abaixo da média, o valor do salário após um reajuste de 10%.
*******************************************************************************/

#include <stdio.h>

#define QTD 4

typedef struct {
    char nome[50];
    int codigo;
    float salario;
} Funcionario;

int main(void) {
    Funcionario func[QTD];
    float soma = 0.0f;
    int idx_maior = 0;

    for (int i = 0; i < QTD; i++) {
        if (scanf(" %49[^\n] %d %f", func[i].nome, &func[i].codigo, &func[i].salario) != 3) {
            return 1;
        }
        soma += func[i].salario;
        if (func[i].salario > func[idx_maior].salario) {
            idx_maior = i;
        }
    }

    float media = soma / QTD;

    printf("Maior salario: %s (codigo %d) - R$ %.2f\n",
           func[idx_maior].nome, func[idx_maior].codigo, func[idx_maior].salario);
    printf("Media salarial: R$ %.2f\n", media);

    for (int i = 0; i < QTD; i++) {
        if (func[i].salario < media) {
            printf("Reajuste 10%% - %s: R$ %.2f\n", func[i].nome, func[i].salario * 1.10f);
        }
    }

    return 0;
}