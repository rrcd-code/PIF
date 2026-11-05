/******************************************************************************
Questão 15. Verificação de Elegibilidade para Aposentadoria — Elabore um programa que leia a
idade e o tempo de serviço (em anos) de um trabalhador. O programa deve informar se o trabalhador
pode ou não se aposentar. As condições para aposentadoria são:
• Ter pelo menos 65 anos de idade;
• OU ter trabalhado pelo menos 30 anos;
• OU ter pelo menos 60 anos de idade E ter trabalhado pelo menos 25 anos.
*******************************************************************************/
#include <stdio.h>

int main() {
    int idade, tempo_servico;

    printf("Digite a idade e o tempo de servico (em anos): ");
    scanf("%d %d", &idade, &tempo_servico);

    if (idade >= 65 || tempo_servico >= 30 || (idade >= 60 && tempo_servico >= 25)) {
        printf("Pode se aposentar.\n");
    } else {
        printf("Nao pode se aposentar.\n");
    }

    return 0;
}