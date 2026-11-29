#include <stdio.h>
#include <string.h>

#define SENHA "c@esar2026"

int main(void){
    char tentativa[50];
    int tentativas = 0, acesso = 0;

    while (tentativas < 3 && !acesso) {
        printf("Digite a senha: ");
        if (scanf("%49s", tentativa) != 1) {
            break;
        }

        if (strlen(tentativa) < 6) {
            printf("Aviso: a senha deve ter pelo menos 6 caracteres.\n");
            continue;
        }

        tentativas++;
        if (strcmp(tentativa, SENHA) == 0) {
            acesso = 1;
        } else {
            printf("Senha incorreta (%d de 3 tentativas).\n", tentativas);
        }
    }

    if (acesso) {
        printf("Acesso liberado\n");
    } else {
        printf("Acesso bloqueado\n");
    }
    return 0;
}
