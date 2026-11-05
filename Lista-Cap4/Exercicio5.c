/******************************************************************************
Questão 05. Avaliação de Curto-Circuito em Operadores Lógicos — Os operadores lógicos (&& e
||) realizam a avaliação de curto-circuito (short-circuit evaluation). Considere as variáveis inteiras a = 0,
b = 5, c = 10 e analise o código:
if (a != 0 && ++b > 5)
c += 10;
else
c -= 2;
printf("a = %d, b = %d, c = %d\n", a, b, c);

a) Qual será a saída exata impressa pelo comando printf? Observe se o incremento ++b foi executado
ou ignorado.
b) Explique o conceito de avaliação de curto-circuito para o operador lógico E (&&) e para o operador
lógico OU (||).
c) Qual seria o valor final de b e c se a condição fosse alterada para if (a == 0 || ++b > 5)?

*******************************************************************************/

a) Saída exata:
a = 0, b = 5, c = 8
O incremento ++b foi ignorado. Como a != 0 é falso, a avaliação do operador && é interrompida imediatamente.

b)

Operador && (E): Se o lado esquerdo for falso (0), o lado direito não é avaliado (resultado final é falso).

Operador || (OU): Se o lado esquerdo for verdadeiro (diferente de 0), 
o lado direito não é avaliado (resultado final é verdadeiro).

c) b = 5 e c = 20. Como a == 0 é verdadeiro, ocorre o curto-circuito no ||, ignorando ++b (b continua 5) e 
executando c += 10 (c passa para 20).