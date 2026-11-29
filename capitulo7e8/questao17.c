#include <stdio.h>
#include <string.h>

int main(void){
    char nome[50], sobrenome[50], completo[101];

    printf("Digite o primeiro nome: ");
    scanf("%49s", nome);
    printf("Digite o sobrenome: ");
    scanf("%49s", sobrenome);

    strcpy(completo, sobrenome);
    strcat(completo, ", ");
    strcat(completo, nome);

    puts(completo);
    printf("Quantidade de caracteres: %d\n", (int) strlen(completo));
    return 0;
}
