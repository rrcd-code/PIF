/******************************************************************************
Questão 05. Passagem de Parâmetros por Valor (Cap. 5) — Observe o programa abaixo e
assinale o que será exibido na tela:
void troca(int a, int b) {
int t = a;
a = b;
b = t;
}
int main() {
int x = 3, y = 7;
troca(x, y);
printf("%d %d\n", x, y);
return 0;
}

a) 7 3
b) 3 3
c) 7 7
d) 3 7
*******************************************************************************/

d) 3 7