/******************************************************************************
Questão 05. Diretiva #define, Constantes e Macros com Argumentos — Analise o código:
#define PI 3.14
#define SQR(x) ((x)*(x))
#define DOBRO(x) x*2
int main() {
printf("%d\n", SQR(2+3));
printf("%d\n", DOBRO(2+3));
return 0;
}

a) Qual será a saída de cada printf? Explique por que SQR e DOBRO se comportam de maneira
diferente, relacionando o resultado ao uso de parênteses de proteção.
b) Por que a diretiva #define não termina com ponto e vírgula? Por que, por convenção,
usamos identificadores em maiúsculas?
c) Explique por que #define PRN (n) printf("%d", n) está incorreto e qual é a forma correta.
Aponte também uma diferença entre uma macro com argumentos e uma função comum.
*******************************************************************************/
a)

Saídas: 25 e 8.

Motivo: Macros fazem substituição textual. SQR(2+3) vira ((2+3)*(2+3)) = 25. Sem parênteses, DOBRO(2+3) vira 2+3*2 = 8 (multiplicação tem precedência).

b)

Sem ;: É diretiva do pré-processador, não comando C; o ; seria copiado na substituição e causaria erro.

Maiúsculas: Convenção para diferenciar constantes e macros de variáveis e funções.

c)

Erro: O espaço entre PRN e (n) faz (n) ser tratado como texto substituído, não como parâmetro.

Correto: #define PRN(n) printf("%d", n)

Diferença: Macro substitui texto antes da compilação (sem checagem de tipos); função verifica tipos e é executada via chamada em tempo de execução.