#include <stdio.h>

typedef enum { VISITANTE = 1, USUARIO, ADMIN } Nivel;

typedef struct {
    char nome[50];
    Nivel nivel;
} Usuario;

int main(void){
    Usuario u;
    int nivel;

    printf("Digite o nome do usuario: ");
    scanf(" %49[^\n]", u.nome);
    printf("Digite o nivel (1 = Visitante, 2 = Usuario, 3 = Administrador): ");
    scanf("%d", &nivel);
    u.nivel = (Nivel) nivel;

    printf("Usuario: %s\n", u.nome);
    switch (u.nivel) {
        case VISITANTE:
            printf("Permissoes: apenas leitura\n");
            break;
        case USUARIO:
            printf("Permissoes: leitura e escrita\n");
            break;
        case ADMIN:
            printf("Permissoes: leitura, escrita e gerenciamento de usuarios\n");
            break;
        default:
            printf("Erro: nivel invalido!\n");
            return 1;
    }
    return 0;
}
