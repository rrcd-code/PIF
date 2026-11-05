/******************************************************************************
Questão 04. Seleção Múltipla com switch-case e Efeito Fall-Through — O comando switch é
utilizado para seleção entre múltiplas alternativas. Observe o programa a seguir:
#include <stdio.h>
int main() {
int codigo = 2;
switch (codigo) {
case 1:
printf("Bronze\n");
case 2:
printf("Prata\n");
case 3:
printf("Ouro\n");
break;
default:
printf("Sem Medalha\n");
}
return 0;
}

a) Escreva a saída exata gerada no terminal ao executar este programa. Explique por que ocorreu mais
de uma impressão.
b) Qual é o papel da instrução break dentro de um bloco switch-case e qual é o nome do fenômeno que
ocorre quando ela é omitida?
c) Quais tipos de dados de variáveis ou expressões podem ser utilizados como argumento no comando
switch (expressão)? É permitido usar float ou double? Justifique.

*******************************************************************************/

a) Saída exata:
Prata
Ouro

Aconteceram duas impressões porque o case 2 não possui o comando break, 
fazendo a execução "cair" para o bloco seguinte (case 3).

b) O break interrompe a execução e sai do bloco switch. 
O fenômeno de sua omissão é chamado de Fall-Through.

c) Apenas tipos inteiros (int, char, short, long, enum). 
Não é permitido usar float ou double, pois o switch exige valores discretos exatos para comparação de igualdade.