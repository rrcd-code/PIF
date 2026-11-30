/******************************************************************************
Questão 14. Cifra de César (Cap. 7) — Leia uma mensagem em letras maiúsculas (com
gets()) e um inteiro k. Criptografe a mensagem deslocando cada letra k posições no alfabeto,
voltando ao início após o Z (por exemplo, com k = 3, "ABC XYZ" vira "DEF ABC"). Caracteres
que não sejam letras devem ser mantidos. Exiba o resultado com puts().
*******************************************************************************/

#include <stdio.h>

int main(void) {
    char msg[256];
    int k;

    if (gets(msg) == NULL) {
        return 1;
    }
    if (scanf("%d", &k) != 1) {
        return 1;
    }

    k = ((k % 26) + 26) % 26;

    for (int i = 0; msg[i] != '\0'; i++) {
        if (msg[i] >= 'A' && msg[i] <= 'Z') {
            msg[i] = (char)('A' + ((msg[i] - 'A' + k) % 26));
        }
    }

    puts(msg);
    return 0;
}