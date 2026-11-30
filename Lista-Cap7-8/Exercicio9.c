/******************************************************************************
Questão 09. Notas por Aluno e por Prova — Use uma matriz float notas[5][4] (5 alunos, 4
provas) e as funções void lerNotas(float m[][4], int alunos), float mediaAluno(float m[][4], int
aluno) e float mediaProva(float m[][4], int alunos, int prova). Na main(), leia as notas e exiba a
média de cada aluno e a média de cada prova.
*******************************************************************************/

#include <stdio.h>

#define ALUNOS 5
#define PROVAS 4

void lerNotas(float m[][PROVAS], int alunos);
float mediaAluno(float m[][PROVAS], int aluno);
float mediaProva(float m[][PROVAS], int alunos, int prova);

int main(void) {
    float notas[ALUNOS][PROVAS];

    lerNotas(notas, ALUNOS);

    for (int i = 0; i < ALUNOS; i++) {
        printf("Aluno %d: %.2f\n", i + 1, mediaAluno(notas, i));
    }

    for (int j = 0; j < PROVAS; j++) {
        printf("Prova %d: %.2f\n", j + 1, mediaProva(notas, ALUNOS, j));
    }

    return 0;
}

void lerNotas(float m[][PROVAS], int alunos) {
    for (int i = 0; i < alunos; i++) {
        for (int j = 0; j < PROVAS; j++) {
            scanf("%f", &m[i][j]);
        }
    }
}

float mediaAluno(float m[][PROVAS], int aluno) {
    float soma = 0.0f;
    for (int j = 0; j < PROVAS; j++) {
        soma += m[aluno][j];
    }
    return soma / PROVAS;
}

float mediaProva(float m[][PROVAS], int alunos, int prova) {
    float soma = 0.0f;
    for (int i = 0; i < alunos; i++) {
        soma += m[i][prova];
    }
    return soma / alunos;
}