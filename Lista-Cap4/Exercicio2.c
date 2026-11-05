/******************************************************************************
Questão 02. Associação do Comando else e Aninhamento de Decisões — Analise o trecho de
código C abaixo que contém estruturas condicionais aninhadas:
int x = 15, y = 5;
if (x > 10)
if (y > 10)
printf("Opção A\n");
else
printf("Opção B\n");

a) Qual mensagem será impressa no console ao executar o código acima? Justifique por que a Opção B
é ou não exibida.
b) Qual é a regra oficial da Linguagem C para associar uma cláusula else a um comando if em códigos
sem chaves de bloco?
c) Reescreva o código acima utilizando chaves { } para garantir explicitamente que a Opção B seja
impressa apenas quando x <= 10.

*******************************************************************************/

a) Opção B. A condição x > 10 é verdadeira, mas y > 10 é falsa. Como o else pertence ao segundo if, ele é executado.

b) O else se associa sempre ao if mais próximo que ainda não possua um else associado.

c)
int x = 15, y = 5;

if (x > 10) {
    if (y > 10) {
        printf("Opção A\n");
    }
} else {
    printf("Opção B\n");
}