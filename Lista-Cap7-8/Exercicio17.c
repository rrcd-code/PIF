/******************************************************************************
Questão 16. Autenticação de Usuário — O sistema possui a senha "c@esar2026". Peça a
senha ao usuário, com no máximo 3 tentativas, e use strcmp() para validar. Informe "Acesso
liberado" ou "Acesso bloqueado" ao final. Se a senha digitada tiver menos de 6 caracteres,
avise com strlen() sem contar como tentativa.Questão 17. Nome Completo — Leia o primeiro nome e o sobrenome em duas strings
separadas. Use strcpy() e strcat() para montar, em uma terceira string, o nome no formato
"Sobrenome, Nome" e exiba-o com puts(), junto com a quantidade de caracteres (strlen()).
*******************************************************************************/

#include <stdio.h>
#include <string.h>

#define MAX 100

int main(void) {
    char nome[MAX], sobrenome[MAX], completo[MAX * 2 + 3];

    if (scanf("%99s %99s", nome, sobrenome) != 2) {
        return 1;
    }

    strcpy(completo, sobrenome);
    strcat(completo, ", ");
    strcat(completo, nome);

    puts(completo);
    printf("Quantidade de caracteres: %zu\n", strlen(completo));

    return 0;
}