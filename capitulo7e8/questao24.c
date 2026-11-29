#include <stdio.h>

#define QTD 5

typedef struct {
    char alimento[30];
    float peso;
    int calorias;
} Dieta;

int main(void){
    Dieta refeicao[QTD];
    int i, total = 0, posMaior = 0;

    for (i = 0; i < QTD; i++) {
        printf("Alimento %d\n", i + 1);
        printf("  Nome: ");
        scanf(" %29[^\n]", refeicao[i].alimento);
        printf("  Peso da porcao (g): ");
        scanf("%f", &refeicao[i].peso);
        printf("  Calorias: ");
        scanf("%d", &refeicao[i].calorias);
        total += refeicao[i].calorias;
    }

    for (i = 1; i < QTD; i++) {
        if (refeicao[i].calorias > refeicao[posMaior].calorias) {
            posMaior = i;
        }
    }

    printf("\nLista de alimentos:\n");
    for (i = 0; i < QTD; i++) {
        printf("%d. %s - %.0f g - %d kcal\n", i + 1,
               refeicao[i].alimento, refeicao[i].peso, refeicao[i].calorias);
    }

    printf("Total de calorias da refeicao: %d kcal\n", total);
    printf("Alimento mais calorico: %s (%d kcal)\n",
           refeicao[posMaior].alimento, refeicao[posMaior].calorias);
    return 0;
}
