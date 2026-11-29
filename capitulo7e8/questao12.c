#include <stdio.h>

void imprimeTabuleiro(char tab[][3]);
int verificaFim(char tab[][3], char jogador);

int main(void){
    char tab[3][3];
    char jogador = 'X';
    int i, j, lin, col, valida, resultado = 0;

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            tab[i][j] = ' ';
        }
    }

    imprimeTabuleiro(tab);

    while (resultado == 0) {
        do {
            valida = 0;
            printf("Jogador %c, informe linha e coluna (0 a 2): ", jogador);
            if (scanf("%d %d", &lin, &col) != 2) {
                printf("Erro: entrada invalida!\n");
                return 1;
            }
            if (lin < 0 || lin > 2 || col < 0 || col > 2) {
                printf("Posicao fora do tabuleiro!\n");
            } else if (tab[lin][col] != ' ') {
                printf("Posicao ja ocupada!\n");
            } else {
                valida = 1;
            }
        } while (!valida);

        tab[lin][col] = jogador;
        imprimeTabuleiro(tab);
        resultado = verificaFim(tab, jogador);

        if (resultado == 0) {
            jogador = (jogador == 'X') ? 'O' : 'X';
        }
    }

    if (resultado == 1) {
        printf("O jogador %c venceu!\n", jogador);
    } else {
        printf("Empate!\n");
    }
    return 0;
}

void imprimeTabuleiro(char tab[][3]){
    int i;

    printf("\n");
    for (i = 0; i < 3; i++) {
        printf(" %c | %c | %c\n", tab[i][0], tab[i][1], tab[i][2]);
        if (i < 2) {
            printf("---+---+---\n");
        }
    }
    printf("\n");
}

int verificaFim(char tab[][3], char jogador){
    int i, j, cheio = 1;

    for (i = 0; i < 3; i++) {
        if (tab[i][0] == jogador && tab[i][1] == jogador && tab[i][2] == jogador) {
            return 1;
        }
        if (tab[0][i] == jogador && tab[1][i] == jogador && tab[2][i] == jogador) {
            return 1;
        }
    }
    if (tab[0][0] == jogador && tab[1][1] == jogador && tab[2][2] == jogador) {
        return 1;
    }
    if (tab[0][2] == jogador && tab[1][1] == jogador && tab[2][0] == jogador) {
        return 1;
    }

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            if (tab[i][j] == ' ') {
                cheio = 0;
            }
        }
    }
    if (cheio) {
        return 2;
    }
    return 0;
}
