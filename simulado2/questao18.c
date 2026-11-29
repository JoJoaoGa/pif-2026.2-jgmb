#include <stdio.h>

#define QTD 4

typedef struct {
    char nome[50];
    int codigo;
    float salario;
} Funcionario;

int main(void){
    Funcionario func[QTD];
    int i, posMaior = 0;
    float soma = 0, media;

    for (i = 0; i < QTD; i++) {
        printf("Funcionario %d\n", i + 1);
        printf("  Nome: ");
        scanf(" %49[^\n]", func[i].nome);
        printf("  Codigo: ");
        scanf("%d", &func[i].codigo);
        printf("  Salario: R$ ");
        scanf("%f", &func[i].salario);
        soma += func[i].salario;
    }

    media = soma / QTD;

    for (i = 1; i < QTD; i++) {
        if (func[i].salario > func[posMaior].salario) {
            posMaior = i;
        }
    }

    printf("Maior salario: %s (codigo %d) - R$ %.2f\n",
           func[posMaior].nome, func[posMaior].codigo, func[posMaior].salario);
    printf("Media salarial: R$ %.2f\n", media);

    printf("Reajuste de 10%% para quem ganha abaixo da media:\n");
    for (i = 0; i < QTD; i++) {
        if (func[i].salario < media) {
            printf("%s: R$ %.2f -> R$ %.2f\n",
                   func[i].nome, func[i].salario, func[i].salario * 1.10f);
        }
    }
    return 0;
}
