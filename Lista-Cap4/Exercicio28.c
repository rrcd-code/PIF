/******************************************************************************
Questão 28. Sistema de Atendimento Automático Bancário (SAC) — Crie um programa em C que
simule a URA (Unidade de Resposta Audível) de um banco. O programa apresenta o menu:
1 - Consultar Saldo
2 - Efetuar Extrato
3 - Fazer Transferência
4 - Falar com Atendente
O programa lê a opção digitada e, utilizando a estrutura switch-case, exibe a mensagem de
direcionamento correspondente para cada opção. Trate opções inválidas com default.
*******************************************************************************/
#include <stdio.h>

int main() {
    int opcao;

    printf("--- SAC BANCO ---\n");
    printf("1 - Consultar Saldo\n");
    printf("2 - Efetuar Extrato\n");
    printf("3 - Fazer Transferencia\n");
    printf("4 - Falar com Atendente\n");
    printf("Escolha uma opcao (1-4): ");
    scanf("%d", &opcao);

    switch (opcao) {
        case 1:
            printf("Direcionando para: Consulta de Saldo...\n");
            break;
        case 2:
            printf("Direcionando para: Emissao de Extrato...\n");
            break;
        case 3:
            printf("Direcionando para: Transferencia Bancaria...\n");
            break;
        case 4:
            printf("Aguarde, transferindo a ligacao para um de nossos atendentes...\n");
            break;
        default:
            printf("Erro: Opcao invalida! Por favor, escolha um numero entre 1 e 4.\n");
    }

    return 0;
}