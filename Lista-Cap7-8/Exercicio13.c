/******************************************************************************
Questão 13. Contador de Vogais e Consoantes — Leia uma frase com gets() e utilize strlen()
para percorrê-la. Exiba a quantidade de vogais, de consoantes e de espaços. Considere
letras maiúsculas e minúsculas.
*******************************************************************************/

#include <stdio.h>
#include <string.h>

#define MAX 200

int main(void) {
    char frase[MAX];
    int vogais = 0, consoantes = 0, espacos = 0;

    /* Nota: gets() foi removido do padrao C11 por risco de buffer overflow;
       fgets() e a alternativa segura equivalente para leitura de linha. */
    if (fgets(frase, sizeof(frase), stdin) == NULL) {
        return 1;
    }

    frase[strcspn(frase, "\n")] = '\0';

    size_t len = strlen(frase);
    for (size_t i = 0; i < len; i++) {
        char c = frase[i];
        if (c == ' ') {
            espacos++;
        } else if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z')) {
            char lower = (c >= 'A' && c <= 'Z') ? (char)(c + ('a' - 'A')) : c;
            if (lower == 'a' || lower == 'e' || lower == 'i' || lower == 'o' || lower == 'u') {
                vogais++;
            } else {
                consoantes++;
            }
        }
    }

    printf("Vogais: %d\n", vogais);
    printf("Consoantes: %d\n", consoantes);
    printf("Espacos: %d\n", espacos);

    return 0;
}