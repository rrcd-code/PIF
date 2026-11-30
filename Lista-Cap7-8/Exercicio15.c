/******************************************************************************
Questão 15. Minhas Próprias Funções de String — Sem usar as funções de string.h,
implemente int meuStrlen(char s[]), void inverte(char s[]), que inverte a string no próprio
vetor, e void removeChar(char s[], int pos), que remove o caractere da posição pos
deslocando os seguintes para a esquerda. Teste as três na main() com uma string lida pelo
usuário.
*******************************************************************************/

#include <stdio.h>

#define MAX 100

int meuStrlen(char s[]);
void inverte(char s[]);
void removeChar(char s[], int pos);
void lerLinha(char s[], int tam);

int main(void) {
    char s[MAX];
    int pos;

    printf("Digite uma string: ");
    lerLinha(s, MAX);

    printf("Tamanho (meuStrlen): %d\n", meuStrlen(s));

    inverte(s);
    printf("Invertida: %s\n", s);

    /* Restaura a string original para demonstrar removeChar */
    inverte(s);

    printf("Posicao para remover (0..%d): ", meuStrlen(s) - 1);
    if (scanf("%d", &pos) != 1) {
        return 1;
    }

    removeChar(s, pos);
    printf("Apos remover indice %d: %s\n", pos, s);

    return 0;
}

int meuStrlen(char s[]) {
    int tam = 0;
    while (s[tam] != '\0') {
        tam++;
    }
    return tam;
}

void inverte(char s[]) {
    int esq = 0;
    int dir = meuStrlen(s) - 1;

    while (esq < dir) {
        char temp = s[esq];
        s[esq] = s[dir];
        s[dir] = temp;
        esq++;
        dir--;
    }
}

void removeChar(char s[], int pos) {
    int tam = meuStrlen(s);
    if (pos < 0 || pos >= tam) {
        return;
    }

    for (int i = pos; i < tam; i++) {
        s[i] = s[i + 1];
    }
}

void lerLinha(char s[], int tam) {
    int i = 0;
    int c;

    while (i < tam - 1 && (c = getchar()) != EOF && c != '\n') {
        s[i++] = (char)c;
    }
    s[i] = '\0';
}