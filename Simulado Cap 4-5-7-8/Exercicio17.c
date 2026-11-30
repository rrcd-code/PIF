/******************************************************************************
Questão 17. Tamanho de uma União (Cap. 8) — Considere a união abaixo, em um
compilador em que int ocupa 4 bytes e double ocupa 8 bytes. Qual é o valor de sizeof(Dado)?
typedef union {
char c[8];
int i;
double d;
} Dado;

a) 20
b) 16
c) 12
d) 8
*******************************************************************************/

d) 8