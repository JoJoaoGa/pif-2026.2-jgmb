#include <stdio.h>
#include <string.h>

#define QTD 5
#define TAMNOME 30

int main(void){
    char nomes[QTD][TAMNOME];
    int i, posMaior = 0, posMenor = 0, mesmaLetra = 0;

    for (i = 0; i < QTD; i++) {
        printf("Nome %d: ", i + 1);
        scanf("%29s", nomes[i]);
    }

    for (i = 1; i < QTD; i++) {
        if (strlen(nomes[i]) > strlen(nomes[posMaior])) {
            posMaior = i;
        }
        if (strlen(nomes[i]) < strlen(nomes[posMenor])) {
            posMenor = i;
        }
    }

    for (i = 0; i < QTD; i++) {
        if (nomes[i][0] == nomes[0][0]) {
            mesmaLetra++;
        }
    }

    printf("Nome mais longo: %s\n", nomes[posMaior]);
    printf("Nome mais curto: %s\n", nomes[posMenor]);
    printf("Nomes que comecam com '%c': %d\n", nomes[0][0], mesmaLetra);
    return 0;
}
