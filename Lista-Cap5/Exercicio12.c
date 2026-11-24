/******************************************************************************
Questão 12. Procedimento de Menu — Crie um procedimento void exibeMenu(void) que
imprima um menu com as opções 1 - Cadastrar, 2 - Listar, 3 - Remover e 0 - Sair. Na main(),
chame o procedimento, leia a opção do usuário e exiba uma mensagem correspondente com
switch-case.
*******************************************************************************/

#include <stdio.h>

void exibeMenu(void);

int main() {
    int opcao;

    exibeMenu();
    printf("Escolha uma opcao: ");
    scanf("%d", &opcao);

    switch (opcao) {
        case 1:
            printf("Opcao selecionada: Cadastrar\n");
            break;
        case 2:
            printf("Opcao selecionada: Listar\n");
            break;
        case 3:
            printf("Opcao selecionada: Remover\n");
            break;
        case 0:
            printf("Saindo...\n");
            break;
        default:
            printf("Opcao invalida.\n");
            break;
    }

    return 0;
}

void exibeMenu(void) {
    printf("1 - Cadastrar\n");
    printf("2 - Listar\n");
    printf("3 - Remover\n");
    printf("0 - Sair\n");
}