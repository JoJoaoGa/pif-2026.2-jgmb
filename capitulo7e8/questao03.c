#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define LANCAMENTOS 30
#define FACES 6

int main(void){
    int dado[LANCAMENTOS], cont[FACES] = {0};
    int i;

    srand(time(NULL));

    for (i = 0; i < LANCAMENTOS; i++) {
        dado[i] = rand() % 6 + 1;
        cont[dado[i] - 1]++;
    }

    for (i = 0; i < FACES; i++) {
        printf("Face %d: %d vezes\n", i + 1, cont[i]);
    }
    return 0;
}
