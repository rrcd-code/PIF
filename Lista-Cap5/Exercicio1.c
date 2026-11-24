/******************************************************************************
Questão 01. Anatomia de uma Função e o Papel do Protótipo — Observe o programa abaixo:
#include <stdio.h>
float celsius(float);
int main() {
float c, f = 100.0;
c = celsius(f);
printf("Celsius = %.2f\n", c);
return 0;
}
float celsius(float fahr) {
return (fahr - 32.0) * 5.0 / 9.0;
}

a) Identifique no código o protótipo, a chamada e a definição da função celsius(). Explique o
papel de cada uma dessas três etapas.
b) Qual é a função do protótipo para o compilador? O que aconteceria, em termos de
verificação de parâmetros, se ele fosse omitido e a função fosse definida depois da main()?
c) Qual é o tipo da função celsius()? Explique por que o tipo de uma função é determinado pelo
valor retornado e não pelos parâmetros recebidos.
*******************************************************************************/

a)

Protótipo: float celsius(float); — Declara a assinatura da função (nome, retorno e parâmetros) antes do uso.

Chamada: c = celsius(f); — Executa a função enviando f e guarda o resultado em c.

Definição: float celsius(float fahr) { ... } — Implementa o código que faz o cálculo e devolve o valor.

b)

Função: Permitir que o compilador valide a quantidade e os tipos dos argumentos e do retorno antes de ler a definição.

Se omitido: O compilador não conseguiria verificar os parâmetros na chamada — gerando erro de função não declarada (C moderno) ou assumindo retorno int sem checar os argumentos (C antigo).

c)

Tipo: float.

Motivo: A chamada de uma função age como uma expressão que produz um valor. O compilador precisa saber o tipo do dado devolvido para usá-lo em atribuições e cálculos, independentemente dos tipos de entrada.