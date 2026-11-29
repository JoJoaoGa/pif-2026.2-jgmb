#include <stdio.h>

int main(void){
    int idade;
    double renda, valor;

    printf("Digite a idade: ");
    scanf("%d", &idade);
    printf("Digite a renda mensal: R$ ");
    scanf("%lf", &renda);
    printf("Digite o valor solicitado: R$ ");
    scanf("%lf", &valor);

    if (idade < 0 || renda < 0 || valor < 0) {
        printf("Erro: dados invalidos!\n");
        return 1;
    }

    if (idade >= 18 && idade <= 70 && renda >= 2000.00) {
        if (valor <= 10 * renda) {
            printf("Emprestimo aprovado!\n");
        } else {
            printf("Valor acima do limite permitido.\n");
        }
    } else {
        printf("Emprestimo negado.\n");
    }
    return 0;
}
