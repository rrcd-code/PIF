/******************************************************************************
Questão 09. Cálculo de Média Ponderada e Situação Acadêmica — Elabore um programa que leia
as notas de três avaliações de um estudante: Trabalho de Laboratório (peso 2), Avaliação Semestral
(peso 3) e Exame Final (peso 5). O programa deve calcular a média ponderada e exibir a situação do
aluno conforme a tabela:
• Média entre 0.0 e 2.9: Reprovado
• Média entre 3.0 e 4.9: Em Recuperação
• Média igual ou superior a 5.0: Aprovado

*******************************************************************************/
#include <stdio.h>

int main() {
    float lab, semestral, final_exam, media;

    printf("Digite as 3 notas (Lab, Semestral, Exame Final): ");
    scanf("%f %f %f", &lab, &semestral, &final_exam);

    media = (lab * 2.0 + semestral * 3.0 + final_exam * 5.0) / 10.0;

    printf("Media Ponderada: %.2f\n", media);

    if (media >= 5.0) {
        printf("Situacao: Aprovado\n");
    } else if (media >= 3.0) {
        printf("Situacao: Em Recuperacao\n");
    } else {
        printf("Situacao: Reprovado\n");
    }

    return 0;
}