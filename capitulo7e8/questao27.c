#include <stdio.h>

#define QTD 3

typedef union {
    int i;
    float f;
    char c;
} Valor;

typedef enum { INTEIRO, REAL, CARACTERE } Tipo;

typedef struct {
    Tipo tipo;
    Valor valor;
} Registro;

int main(void){
    Registro reg[QTD];
    int i, opcao;

    for (i = 0; i < QTD; i++) {
        printf("Registro %d - tipo (1 = Inteiro, 2 = Real, 3 = Caractere): ", i + 1);
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                reg[i].tipo = INTEIRO;
                printf("Digite o inteiro: ");
                scanf("%d", &reg[i].valor.i);
                break;
            case 2:
                reg[i].tipo = REAL;
                printf("Digite o real: ");
                scanf("%f", &reg[i].valor.f);
                break;
            case 3:
                reg[i].tipo = CARACTERE;
                printf("Digite o caractere: ");
                scanf(" %c", &reg[i].valor.c);
                break;
            default:
                printf("Erro: tipo invalido!\n");
                return 1;
        }
    }

    printf("\nRegistros:\n");
    for (i = 0; i < QTD; i++) {
        switch (reg[i].tipo) {
            case INTEIRO:   printf("%d. Inteiro: %d\n", i + 1, reg[i].valor.i); break;
            case REAL:      printf("%d. Real: %.2f\n", i + 1, reg[i].valor.f); break;
            case CARACTERE: printf("%d. Caractere: %c\n", i + 1, reg[i].valor.c); break;
        }
    }

    printf("sizeof(Valor) = %d bytes\n", (int) sizeof(Valor));
    return 0;
}

/* sizeof(Valor) e 4 bytes: em uma union todos os campos compartilham o mesmo
   espaco de memoria, entao o tamanho e o do maior membro, int e float ocupam
   4 bytes e char ocupa 1, e nao a soma deles, como seria em uma struct. */
