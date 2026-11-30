/******************************************************************************
Questão 26. Pedidos e Status — Defina typedef enum { PENDENTE, PAGO, ENTREGUE }
Status e a estrutura Pedido (código, valor e status). Leia 6 pedidos em um vetor, mude o
status de um pedido informado pelo usuário e exiba ao final quantos pedidos e qual valor total
existem em cada status.
*******************************************************************************/

#include <stdio.h>

#define QTD_PEDIDOS 6

typedef enum {
    PENDENTE,
    PAGO,
    ENTREGUE
} Status;

typedef struct {
    int codigo;
    float valor;
    Status status;
} Pedido;

const char *nomeStatus(Status s);
void exibirResumo(const Pedido pedidos[], int qtd);

int main(void) {
    Pedido pedidos[QTD_PEDIDOS];
    int codigo_busca, novo_status_int;
    int encontrado = 0;

    for (int i = 0; i < QTD_PEDIDOS; i++) {
        int st;
        printf("Pedido %d - codigo, valor e status (0=PENDENTE, 1=PAGO, 2=ENTREGUE): ", i + 1);
        if (scanf("%d %f %d", &pedidos[i].codigo, &pedidos[i].valor, &st) != 3 ||
            st < PENDENTE || st > ENTREGUE) {
            printf("Entrada invalida.\n");
            return 1;
        }
        pedidos[i].status = (Status)st;
    }

    printf("\nCodigo do pedido para alterar status: ");
    if (scanf("%d", &codigo_busca) != 1) {
        return 1;
    }

    printf("Novo status (0=PENDENTE, 1=PAGO, 2=ENTREGUE): ");
    if (scanf("%d", &novo_status_int) != 1 ||
        novo_status_int < PENDENTE || novo_status_int > ENTREGUE) {
        printf("Status invalido.\n");
        return 1;
    }

    for (int i = 0; i < QTD_PEDIDOS; i++) {
        if (pedidos[i].codigo == codigo_busca) {
            pedidos[i].status = (Status)novo_status_int;
            encontrado = 1;
            break;
        }
    }

    if (!encontrado) {
        printf("Pedido com codigo %d nao encontrado.\n", codigo_busca);
    }

    exibirResumo(pedidos, QTD_PEDIDOS);

    return 0;
}

const char *nomeStatus(Status s) {
    switch (s) {
        case PENDENTE: return "PENDENTE";
        case PAGO:     return "PAGO";
        case ENTREGUE: return "ENTREGUE";
        default:       return "DESCONHECIDO";
    }
}

void exibirResumo(const Pedido pedidos[], int qtd) {
    int qtd_status[3] = {0, 0, 0};
    float soma_status[3] = {0.0f, 0.0f, 0.0f};

    for (int i = 0; i < qtd; i++) {
        Status s = pedidos[i].status;
        if (s >= PENDENTE && s <= ENTREGUE) {
            qtd_status[s]++;
            soma_status[s] += pedidos[i].valor;
        }
    }

    printf("\n--- Resumo por Status ---\n");
    for (int s = PENDENTE; s <= ENTREGUE; s++) {
        printf("%s: %d pedido(s) | Total: R$ %.2f\n",
               nomeStatus((Status)s), qtd_status[s], soma_status[s]);
    }
}