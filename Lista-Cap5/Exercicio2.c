/******************************************************************************
Questão 02. O Comando return e suas Limitações — Analise os trechos a seguir:
int calcular(int a, int b, int c) {
int soma = a + b + c;
int media = soma / 3;
return soma, media;
}
void imprime_mensagem(int erro) {
if (erro < 0) {
printf("Erro invalido\n");
return;
}
printf("Codigo processado: %d\n", erro);
}

a) Quantos valores uma função em C pode devolver por meio do comando return? O que o
programador pretendia fazer na função calcular() e por que a abordagem não cumpre esse
objetivo?
b) Qual é o efeito do comando return; dentro da função void imprime_mensagem()? Ele é
obrigatório no final de uma função void? Justifique.
c) Reescreva a função calcular() para que ela retorne apenas a média dos três valores. Em
seguida, crie uma segunda função, separada, que retorne apenas a soma. Explique por que,
em C, precisamos de duas funções para devolver dois resultados diferentes quando usamos
apenas o comando return.
*******************************************************************************/

a)

Limite: Uma função em C pode devolver apenas um único valor via return.

Intenção e erro: O programador tentou retornar dois valores (soma e media) ao mesmo tempo. Isso falha porque a vírgula em return soma, media; age como o operador vírgula do C: ela avalia soma, descarta esse valor e retorna apenas o último operando (media).

b)

Efeito: Encerra a função imediatamente (saída antecipada) quando erro é menor que 0, impedindo a execução do segundo printf.

Obrigatoriedade: Não é obrigatório no final de uma função void, pois ela retorna automaticamente ao atingir a chave de fechamento }.

c)
int calcular(int a, int b, int c) {
    return (a + b + c) / 3;
}

int calcular_soma(int a, int b, int c) {
    return a + b + c;
}