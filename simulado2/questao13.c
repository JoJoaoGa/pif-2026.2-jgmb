#include <stdio.h>

#define LOJAS 4
#define PRODS 3

int main(void){
    int vendas[LOJAS][PRODS];
    int i, j, totalLoja, totalProd, maiorTotal, maisVendido = 0;

    for (i = 0; i < LOJAS; i++) {
        for (j = 0; j < PRODS; j++) {
            printf("Loja %d, produto %d: ", i + 1, j + 1);
            scanf("%d", &vendas[i][j]);
        }
    }

    for (i = 0; i < LOJAS; i++) {
        totalLoja = 0;
        for (j = 0; j < PRODS; j++) {
            totalLoja += vendas[i][j];
        }
        printf("Total da loja %d: %d unidades\n", i + 1, totalLoja);
    }

    maiorTotal = -1;
    for (j = 0; j < PRODS; j++) {
        totalProd = 0;
        for (i = 0; i < LOJAS; i++) {
            totalProd += vendas[i][j];
        }
        if (totalProd > maiorTotal) {
            maiorTotal = totalProd;
            maisVendido = j;
        }
    }

    printf("Produto mais vendido na rede: %d (%d unidades)\n", maisVendido + 1, maiorTotal);
    return 0;
}
