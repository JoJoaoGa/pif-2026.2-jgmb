#include <stdio.h>

int main(void){
    char msg[100];
    int k, i;

    printf("Digite a mensagem (letras maiusculas): ");
    gets(msg);
    printf("Digite o deslocamento k: ");
    scanf("%d", &k);

    k = ((k % 26) + 26) % 26;

    for (i = 0; msg[i] != '\0'; i++) {
        if (msg[i] >= 'A' && msg[i] <= 'Z') {
            msg[i] = 'A' + (msg[i] - 'A' + k) % 26;
        }
    }

    printf("Mensagem criptografada:\n");
    puts(msg);
    return 0;
}
