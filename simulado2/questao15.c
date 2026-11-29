#include <stdio.h>
#include <string.h>

#define QTD 5
#define TAMNOME 30

int main(void){
    char convidados[QTD][TAMNOME], nome[TAMNOME];
    int i, pos = 0;

    for (i = 0; i < QTD; i++) {
        printf("Nome do convidado %d: ", i + 1);
        scanf("%29s", convidados[i]);
    }

    printf("Digite o nome a procurar: ");
    scanf("%29s", nome);

    for (i = 0; i < QTD; i++) {
        if (strcmp(convidados[i], nome) == 0) {
            pos = i + 1;
            break;
        }
    }

    if (pos > 0) {
        printf("%s esta na lista, na posicao %d.\n", nome, pos);
    } else {
        printf("%s nao esta na lista.\n", nome);
    }
    return 0;
}
