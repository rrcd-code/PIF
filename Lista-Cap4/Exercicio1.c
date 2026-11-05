/******************************************************************************
Questão 01. Avaliação de Expressões Condicionais e Atribuição vs. Igualdade — Em relação à
sintaxe e semântica do comando if na Linguagem C, responda analiticamente:
a) Qual é o efeito prático de escrever if (x = 0) em vez de if (x == 0)? Explique o que acontece com a
variável x e qual bloco de código será executado.
b) Como a Linguagem C interpreta valores numéricos inteiros ou reais dentro da condição do comando
if? O que significa um resultado ser avaliado como 'falso' ou 'verdadeiro'?
c) Analise a instrução if (x = -5) e determine se o bloco de código associado será executado ou
ignorado. Justifique sua resposta com base no padrão ANSI C.

*******************************************************************************/

a) x recebe o valor 0 (atribuição). Como o resultado da expressão é 0 (falso), o bloco do if não é executado.

b)

Falso: Representado exclusivamente pelo valor zero (0 ou 0.0).

Verdadeiro: Representado por qualquer valor diferente de zero (positivos ou negativos).

c) Será executado. A instrução atribui -5 a x e avalia a expressão em -5. Como -5 é diferente de zero,
o ANSI C considera a condição verdadeira.