#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void){
    char frase[200];
    int i, vogais = 0, consoantes = 0, espacos = 0;
    char c;

    printf("Digite uma frase: ");
    gets(frase);

    for (i = 0; i < strlen(frase); i++) {
        c = tolower(frase[i]);
        if (c == ' ') {
            espacos++;
        } else if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
            vogais++;
        } else if (c >= 'a' && c <= 'z') {
            consoantes++;
        }
    }

    printf("Vogais: %d\n", vogais);
    printf("Consoantes: %d\n", consoantes);
    printf("Espacos: %d\n", espacos);
    return 0;
}
