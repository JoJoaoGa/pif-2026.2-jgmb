#include <stdio.h>

int meuStrlen(char s[]);
void inverte(char s[]);
void removeChar(char s[], int pos);

int main(void){
    char s[100];
    int pos;

    printf("Digite uma string: ");
    scanf(" %99[^\n]", s);

    printf("Tamanho: %d\n", meuStrlen(s));

    inverte(s);
    printf("String invertida: %s\n", s);

    printf("Digite a posicao do caractere a remover (0 a %d): ", meuStrlen(s) - 1);
    scanf("%d", &pos);

    if (pos < 0 || pos >= meuStrlen(s)) {
        printf("Erro: posicao invalida!\n");
        return 1;
    }

    removeChar(s, pos);
    printf("String apos remover: %s\n", s);
    return 0;
}

int meuStrlen(char s[]){
    int n = 0;

    while (s[n] != '\0') {
        n++;
    }
    return n;
}

void inverte(char s[]){
    int i, n = meuStrlen(s);
    char aux;

    for (i = 0; i < n / 2; i++) {
        aux = s[i];
        s[i] = s[n - 1 - i];
        s[n - 1 - i] = aux;
    }
}

void removeChar(char s[], int pos){
    int i;

    for (i = pos; s[i] != '\0'; i++) {
        s[i] = s[i + 1];
    }
}
