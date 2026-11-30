/******************************************************************************
Questão 20. Cadastro de Aluno — Defina, com typedef struct, o tipo Aluno com nome
(string), matrícula (int) e duas notas (float). Leia os dados de um aluno, calcule a média e
informe "Aprovado" (média >= 7), "Final" (entre 4 e 7) ou "Reprovado".
*******************************************************************************/

#include <stdio.h>
#include <string.h>

#define MAX_NOME 100

typedef struct {
    char nome[MAX_NOME];
    int matricula;
    float nota1;
    float nota2;
} Aluno;

int main(void) {
    Aluno aluno;

    printf("Nome: ");
    if (fgets(aluno.nome, sizeof(aluno.nome), stdin) == NULL) {
        return 1;
    }
    aluno.nome[strcspn(aluno.nome, "\n")] = '\0';

    printf("Matricula: ");
    if (scanf("%d", &aluno.matricula) != 1) {
        return 1;
    }

    printf("Nota 1 e Nota 2: ");
    if (scanf("%f %f", &aluno.nota1, &aluno.nota2) != 2) {
        return 1;
    }

    float media = (aluno.nota1 + aluno.nota2) / 2.0f;

    printf("\nAluno: %s | Matricula: %d | Media: %.2f\n", aluno.nome, aluno.matricula, media);

    if (media >= 7.0f) {
        printf("Situacao: Aprovado\n");
    } else if (media >= 4.0f) {
        printf("Situacao: Final\n");
    } else {
        printf("Situacao: Reprovado\n");
    }

    return 0;
}