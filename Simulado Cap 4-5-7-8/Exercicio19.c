/******************************************************************************
Questão 19. Níveis de Acesso com Enumeração (Cap. 8) — Defina typedef enum
{ VISITANTE = 1, USUARIO, ADMIN } Nivel e uma estrutura Usuario com nome e nível. Leia os
dados de um usuário e, usando switch-case sobre o nível, exiba suas permissões: Visitante,
"apenas leitura"; Usuário, "leitura e escrita"; Administrador, "leitura, escrita e gerenciamento
de usuários". Trate níveis inválidos com default.
*******************************************************************************/

#include <stdio.h>

typedef enum {
    VISITANTE = 1,
    USUARIO,
    ADMIN
} Nivel;

typedef struct {
    char nome[50];
    Nivel nivel;
} Usuario;

int main(void) {
    Usuario u;
    int nivel_lido;

    if (scanf(" %49[^\n] %d", u.nome, &nivel_lido) != 2) {
        return 1;
    }
    u.nivel = (Nivel)nivel_lido;

    switch (u.nivel) {
        case VISITANTE:
            printf("%s: apenas leitura\n", u.nome);
            break;
        case USUARIO:
            printf("%s: leitura e escrita\n", u.nome);
            break;
        case ADMIN:
            printf("%s: leitura, escrita e gerenciamento de usuarios\n", u.nome);
            break;
        default:
            printf("Nivel invalido.\n");
            break;
    }

    return 0;
}