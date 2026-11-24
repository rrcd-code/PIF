/******************************************************************************
Questão 19. Contagem Regressiva Recursiva — Crie um procedimento recursivo void
contagem(int n) que imprima os números de n até 1 e, ao final, a mensagem "Fogo!". Na
main(), leia n, valide que ele é positivo e chame o procedimento. Em seguida, crie uma
segunda versão que imprima de 1 até n, e explique em comentário o que muda na posição da
chamada recursiva em relação ao printf.
*******************************************************************************/

#include <stdio.h>

void contagem(int n);
void contagemCrescente(int n);

int main() {
    int n;

    printf("Digite um numero inteiro positivo: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Erro: digite um numero positivo.\n");
        return 0;
    }

    printf("Regressiva:\n");
    contagem(n);

    printf("Crescente:\n");
    contagemCrescente(n);

    return 0;
}

void contagem(int n) {
    if (n == 0) {
        printf("Fogo!\n");
        return;
    }
    // Imprime ANTES da chamada recursiva (no empilhamento): n, n-1, ..., 1
    printf("%d\n", n);
    contagem(n - 1);
}

void contagemCrescente(int n) {
    if (n == 0) {
        return;
    }
    // Chama recursivamente ANTES de imprimir: a impressao ocorre no desempilhamento (1, 2, ..., n)
    contagemCrescente(n - 1);
    printf("%d\n", n);
}