/******************************************************************************
Questão 03. Operador Condicional Ternário vs. Estrutura if-else — O operador condicional
ternário (? :) é uma forma concisa de tomada de decisão. Observe a instrução abaixo:
media = (nota1 + nota2) / 2.0;
situacao = (media >= 7.0) ? 'A' : 'R';

a) Explique detalhadamente o funcionamento da segunda linha de código e qual valor será armazenado
na variável situacao se media = 6.8.
b) Reescreva o trecho de código acima utilizando obrigatoriamente a estrutura tradicional if-else.
c) O operador ternário pode substituir qualquer estrutura if-else na Linguagem C? Explique as limitações
do operador ternário em relação a blocos com múltiplos comandos.

*******************************************************************************/

a) Avalia se media >= 7.0. Se verdadeiro, retorna 'A'; se falso, retorna 'R'. 
Com media = 6.8, a variável situacao recebe 'R'.

b)
if (media >= 7.0) {
    situacao = 'A';
} else {
    situacao = 'R';
}

c) Não. O ternário é uma expressão que precisa retornar um valor. 
Ele não aceita blocos de código com múltiplos comandos, laços de repetição ou instruções void.