#include <stdio.h>

#define PRECO 40.00

int main(void){
    int idade, dia;
    double valor = PRECO;

    printf("Digite a idade do cliente: ");
    scanf("%d", &idade);
    printf("Digite o dia da semana (1 = Domingo, ..., 7 = Sabado): ");
    scanf("%d", &dia);

    if (idade < 0 || dia < 1 || dia > 7) {
        printf("Erro: dados invalidos!\n");
        return 1;
    }

    if (idade < 12 || idade > 60 || dia == 4) {
        valor = PRECO / 2;
    }

    printf("Valor do ingresso: R$ %.2f\n", valor);
    return 0;
}
