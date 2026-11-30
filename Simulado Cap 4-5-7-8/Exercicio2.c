/******************************************************************************
Questão 02. Fall-Through no switch-case (Cap. 4) — Considerando o código abaixo, qual é
o valor impresso para a variável t?
int op = 2, t = 0;
switch (op) {
case 1: t += 1;
case 2: t += 2;
case 3: t += 3; break;
case 4: t += 4;
}
printf("%d\n", t);

a) 2
b) 3
c) 5
d) 9
*******************************************************************************/

c) 5