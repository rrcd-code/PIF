/******************************************************************************
Questão 12. Jogo da Velha (questão avançada) — Represente o tabuleiro com uma matriz
char tab[3][3] iniciada com espaços. Dois jogadores (X e O) se alternam informando linha e
coluna (de 0 a 2), rejeitando posições já ocupadas ou fora do tabuleiro. Após cada jogada,
imprima o tabuleiro e use uma função para verificar se houve vencedor (linha, coluna ou
diagonal) ou empate.
*******************************************************************************/

#include <stdio.h>

#define TAM 3

void inicializarTabuleiro(char tab[TAM][TAM]);
void imprimirTabuleiro(char tab[TAM][TAM]);
char verificarEstado(char tab[TAM][TAM]);

int main(void) {
    char tab[TAM][TAM];
    char jogador = 'X';
    char estado = ' ';
    int lin, col;

    inicializarTabuleiro(tab);

    while (estado == ' ') {
        printf("Jogador %c (linha e coluna 0..2): ", jogador);
        if (scanf("%d %d", &lin, &col) != 2) {
            return 1;
        }

        if (lin < 0 || lin >= TAM || col < 0 || col >= TAM) {
            printf("Posicao fora do tabuleiro. Tente novamente.\n");
            continue;
        }

        if (tab[lin][col] != ' ') {
            printf("Posicao ja ocupada. Tente novamente.\n");
            continue;
        }

        tab[lin][col] = jogador;
        imprimirTabuleiro(tab);

        estado = verificarEstado(tab);
        if (estado == 'X' || estado == 'O') {
            printf("Vencedor: %c\n", estado);
        } else if (estado == 'E') {
            printf("Empate!\n");
        } else {
            jogador = (jogador == 'X') ? 'O' : 'X';
        }
    }

    return 0;
}

void inicializarTabuleiro(char tab[TAM][TAM]) {
    for (int i = 0; i < TAM; i++) {
        for (int j = 0; j < TAM; j++) {
            tab[i][j] = ' ';
        }
    }
}

void imprimirTabuleiro(char tab[TAM][TAM]) {
    printf("\n");
    for (int i = 0; i < TAM; i++) {
        printf(" %c | %c | %c \n", tab[i][0], tab[i][1], tab[i][2]);
        if (i < TAM - 1) {
            printf("---+---+---\n");
        }
    }
    printf("\n");
}

char verificarEstado(char tab[TAM][TAM]) {
    for (int i = 0; i < TAM; i++) {
        if (tab[i][0] != ' ' && tab[i][0] == tab[i][1] && tab[i][1] == tab[i][2]) {
            return tab[i][0];
        }
        if (tab[0][i] != ' ' && tab[0][i] == tab[1][i] && tab[1][i] == tab[2][i]) {
            return tab[0][i];
        }
    }

    if (tab[0][0] != ' ' && tab[0][0] == tab[1][1] && tab[1][1] == tab[2][2]) {
        return tab[0][0];
    }

    if (tab[0][2] != ' ' && tab[0][2] == tab[1][1] && tab[1][1] == tab[2][0]) {
        return tab[0][2];
    }

    for (int i = 0; i < TAM; i++) {
        for (int j = 0; j < TAM; j++) {
            if (tab[i][j] == ' ') {
                return ' ';
            }
        }
    }

    return 'E';
}