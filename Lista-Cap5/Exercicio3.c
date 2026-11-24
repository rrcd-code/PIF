/******************************************************************************
Questão 03. Funções void, Parâmetros e Assinaturas — Considere os três protótipos
abaixo:
void exibe_mensagem(char* msg);
int obter_codigo(void);
void limpar_tela(void);

a) Classifique cada protótipo quanto à existência de parâmetros de entrada e de valor de
retorno.
b) Qual é a diferença prática entre uma função com retorno e um procedimento (função void)?
Dê um exemplo de situação em que cada um é a escolha mais adequada.
c) Uma chamada como x = limpar_tela(); é válida? Justifique com base no tipo da função.
*******************************************************************************/

a)

void exibe_mensagem(char* msg); — Com parâmetro, sem retorno.

int obter_codigo(void); — Sem parâmetro, com retorno.

void limpar_tela(void); — Sem parâmetro, sem retorno.

b)

Diferença: Função com retorno devolve um valor; procedimento (void) apenas executa uma ação.

Exemplos: Com retorno: calcular uma média. Procedimento: imprimir na tela.

c)

Inválida. A função é void (não retorna valor), logo não há nada para atribuir a x (erro de compilação).