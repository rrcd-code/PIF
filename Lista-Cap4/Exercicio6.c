/******************************************************************************
Questão 06. Construções else-if e Análise Lógica de Intervalos — Um programador escreveu o
código abaixo para classificar a faixa etária de um indivíduo, mas o programa apresenta comportamento
inconsistente para certas idades:
int idade = 25;
if (idade >= 60)
printf("Idoso\n");
if (idade >= 18)
printf("Adulto\n");
if (idade >= 12)
printf("Jovem\n");
else
printf("Criança\n");

a) Qual será a saída do programa para idade = 65? Explique por que múltiplas mensagens são exibidas.
b) Qual é a diferença fundamental de execução entre uma sequência de comandos if independentes e
uma cadeia else-if?
c) Reescreva o programa utilizando a estrutura elegante e correta else-if para garantir que apenas uma
categoria seja impressa.

*******************************************************************************/

a) Saída exata:
Idoso
Adulto
Jovem
Exibe múltiplas mensagens porque os três comandos if são independentes. 
Como 65 satisfaz todas as três condições (>= 60, >= 18 e >= 12), os três blocos são testados e 
executados em sequência.

b)

if independentes: Avalia todas as condições sequencialmente, executando cada bloco cuja condição seja verdadeira.

Cadeia else-if: Avaliação mutuamente exclusiva. Apenas a primeira condição verdadeira é executada, 
pulando todas as demais.

c) 
if (idade >= 60) {
    printf("Idoso\n");
} else if (idade >= 18) {
    printf("Adulto\n");
} else if (idade >= 12) {
    printf("Jovem\n");
} else {
    printf("Criança\n");
}