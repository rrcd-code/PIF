/******************************************************************************
Questão 16. Autenticação de Usuário — O sistema possui a senha "c@esar2026". Peça a
senha ao usuário, com no máximo 3 tentativas, e use strcmp() para validar. Informe "Acesso
liberado" ou "Acesso bloqueado" ao final. Se a senha digitada tiver menos de 6 caracteres,
avise com strlen() sem contar como tentativa.
*******************************************************************************/

#include <stdio.h>
#include <string.h>

#define MAX 100
#define MAX_TENTATIVAS 3
#define MIN_CHARS 6
#define SENHA_CORRETA "c@esar2026"

int main(void) {
    char entrada[MAX];
    int tentativas = 0;
    int liberado = 0;

    while (tentativas < MAX_TENTATIVAS) {
        printf("Senha: ");
        if (scanf("%99s", entrada) != 1) {
            return 1;
        }

        if (strlen(entrada) < MIN_CHARS) {
            printf("A senha deve ter pelo menos %d caracteres.\n", MIN_CHARS);
            continue;
        }

        tentativas++;

        if (strcmp(entrada, SENHA_CORRETA) == 0) {
            liberado = 1;
            break;
        }

        if (tentativas < MAX_TENTATIVAS) {
            printf("Senha incorreta. Tentativas restantes: %d\n", MAX_TENTATIVAS - tentativas);
        }
    }

    if (liberado) {
        printf("Acesso liberado\n");
    } else {
        printf("Acesso bloqueado\n");
    }

    return 0;
}