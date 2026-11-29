#include <stdio.h>

#define QTD 6

typedef enum { PENDENTE, PAGO, ENTREGUE } Status;

typedef struct {
    int codigo;
    float valor;
    Status status;
} Pedido;

int main(void){
    Pedido pedidos[QTD];
    char nomes[3][12] = {"Pendente", "Pago", "Entregue"};
    int cont[3] = {0};
    float total[3] = {0};
    int i, s, cod, novo, achou = 0;

    for (i = 0; i < QTD; i++) {
        printf("Pedido %d\n", i + 1);
        printf("  Codigo: ");
        scanf("%d", &pedidos[i].codigo);
        printf("  Valor: R$ ");
        scanf("%f", &pedidos[i].valor);
        printf("  Status (0 = Pendente, 1 = Pago, 2 = Entregue): ");
        scanf("%d", &s);
        if (s < 0 || s > 2) {
            printf("Erro: status invalido!\n");
            return 1;
        }
        pedidos[i].status = (Status) s;
    }

    printf("\nCodigo do pedido a alterar: ");
    scanf("%d", &cod);
    printf("Novo status (0 = Pendente, 1 = Pago, 2 = Entregue): ");
    scanf("%d", &novo);

    if (novo < 0 || novo > 2) {
        printf("Erro: status invalido!\n");
        return 1;
    }

    for (i = 0; i < QTD; i++) {
        if (pedidos[i].codigo == cod) {
            pedidos[i].status = (Status) novo;
            achou = 1;
        }
    }
    if (!achou) {
        printf("Erro: pedido nao encontrado!\n");
        return 1;
    }

    for (i = 0; i < QTD; i++) {
        cont[pedidos[i].status]++;
        total[pedidos[i].status] += pedidos[i].valor;
    }

    printf("\nResumo por status:\n");
    for (s = PENDENTE; s <= ENTREGUE; s++) {
        printf("%s: %d pedido(s), total R$ %.2f\n", nomes[s], cont[s], total[s]);
    }
    return 0;
}
