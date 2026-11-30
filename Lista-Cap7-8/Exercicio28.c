/******************************************************************************
Questão 28. Mini Biblioteca (questão avançada) — Crie a estrutura Livro (título, autor, ano e
disponível). Armazene até 10 livros em um vetor e implemente um menu com as opções:
cadastrar livro, listar todos, buscar por título (strcmp), emprestar (marca como indisponível) e
devolver. Cada opção deve ser implementada em uma função.
*******************************************************************************/

#include <stdio.h>
#include <string.h>

#define MAX_LIVROS 10
#define MAX_STR 100

typedef struct {
    char titulo[MAX_STR];
    char autor[MAX_STR];
    int ano;
    int disponivel; /* 1 = disponivel, 0 = emprestado */
} Livro;

void limparBuffer(void);
void lerTexto(char destino[], int tamanho);
void cadastrarLivro(Livro acervo[], int *qtd);
void listarLivros(const Livro acervo[], int qtd);
void buscarPorTitulo(const Livro acervo[], int qtd);
void emprestarLivro(Livro acervo[], int qtd);
void devolverLivro(Livro acervo[], int qtd);

int main(void) {
    Livro acervo[MAX_LIVROS];
    int qtd = 0;
    int opcao;

    do {
        printf("\n=== Mini Biblioteca ===\n");
        printf("1. Cadastrar livro\n");
        printf("2. Listar todos\n");
        printf("3. Buscar por titulo\n");
        printf("4. Emprestar livro\n");
        printf("5. Devolver livro\n");
        printf("0. Sair\n");
        printf("Escolha uma opcao: ");

        if (scanf("%d", &opcao) != 1) {
            limparBuffer();
            printf("Entrada invalida.\n");
            opcao = -1;
            continue;
        }
        limparBuffer();

        switch (opcao) {
            case 1:
                cadastrarLivro(acervo, &qtd);
                break;
            case 2:
                listarLivros(acervo, qtd);
                break;
            case 3:
                buscarPorTitulo(acervo, qtd);
                break;
            case 4:
                emprestarLivro(acervo, qtd);
                break;
            case 5:
                devolverLivro(acervo, qtd);
                break;
            case 0:
                printf("Encerrando o sistema.\n");
                break;
            default:
                printf("Opcao invalida.\n");
                break;
        }
    } while (opcao != 0);

    return 0;
}

void limparBuffer(void) {
    int c;
    while ((c = getchar()) != EOF && c != '\n') {
    }
}

void lerTexto(char destino[], int tamanho) {
    if (fgets(destino, tamanho, stdin) == NULL) {
        destino[0] = '\0';
        return;
    }
    destino[strcspn(destino, "\n")] = '\0';
}

void cadastrarLivro(Livro acervo[], int *qtd) {
    if (*qtd >= MAX_LIVROS) {
        printf("Limite de %d livros atingido.\n", MAX_LIVROS);
        return;
    }

    Livro novo;
    printf("Titulo: ");
    lerTexto(novo.titulo, sizeof(novo.titulo));

    printf("Autor: ");
    lerTexto(novo.autor, sizeof(novo.autor));

    printf("Ano: ");
    if (scanf("%d", &novo.ano) != 1) {
        limparBuffer();
        printf("Ano invalido. Cadastro cancelado.\n");
        return;
    }
    limparBuffer();

    novo.disponivel = 1;
    acervo[*qtd] = novo;
    (*qtd)++;

    printf("Livro cadastrado com sucesso.\n");
}

void listarLivros(const Livro acervo[], int qtd) {
    if (qtd == 0) {
        printf("Nenhum livro cadastrado.\n");
        return;
    }

    printf("\n--- Acervo (%d/%d) ---\n", qtd, MAX_LIVROS);
    for (int i = 0; i < qtd; i++) {
        printf("%d. \"%s\" - %s (%d) | Status: %s\n",
               i + 1,
               acervo[i].titulo,
               acervo[i].autor,
               acervo[i].ano,
               acervo[i].disponivel ? "Disponivel" : "Indisponivel");
    }
}

void buscar