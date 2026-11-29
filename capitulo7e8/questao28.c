#include <stdio.h>
#include <string.h>

#define MAX 10

typedef struct {
    char titulo[50];
    char autor[40];
    int ano;
    int disponivel;
} Livro;

int cadastrar(Livro l[], int qtd);
void listar(Livro l[], int qtd);
int buscaTitulo(Livro l[], int qtd, char titulo[]);
void buscarLivro(Livro l[], int qtd);
void emprestar(Livro l[], int qtd);
void devolver(Livro l[], int qtd);

int main(void){
    Livro livros[MAX];
    int qtd = 0, opcao;

    do {
        printf("\n=== MINI BIBLIOTECA ===\n");
        printf("1. Cadastrar livro\n");
        printf("2. Listar todos\n");
        printf("3. Buscar por titulo\n");
        printf("4. Emprestar\n");
        printf("5. Devolver\n");
        printf("0. Sair\n");
        printf("Escolha: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1: qtd = cadastrar(livros, qtd); break;
            case 2: listar(livros, qtd); break;
            case 3: buscarLivro(livros, qtd); break;
            case 4: emprestar(livros, qtd); break;
            case 5: devolver(livros, qtd); break;
            case 0: printf("Ate logo!\n"); break;
            default: printf("Erro: opcao invalida!\n");
        }
    } while (opcao != 0);

    return 0;
}

int cadastrar(Livro l[], int qtd){
    if (qtd == MAX) {
        printf("Biblioteca cheia!\n");
        return qtd;
    }

    printf("Titulo: ");
    scanf(" %49[^\n]", l[qtd].titulo);
    printf("Autor: ");
    scanf(" %39[^\n]", l[qtd].autor);
    printf("Ano: ");
    scanf("%d", &l[qtd].ano);
    l[qtd].disponivel = 1;

    printf("Livro cadastrado!\n");
    return qtd + 1;
}

void listar(Livro l[], int qtd){
    int i;

    if (qtd == 0) {
        printf("Nenhum livro cadastrado.\n");
        return;
    }

    for (i = 0; i < qtd; i++) {
        printf("%d. %s - %s (%d) - %s\n", i + 1, l[i].titulo, l[i].autor, l[i].ano,
               l[i].disponivel ? "Disponivel" : "Emprestado");
    }
}

int buscaTitulo(Livro l[], int qtd, char titulo[]){
    int i;

    for (i = 0; i < qtd; i++) {
        if (strcmp(l[i].titulo, titulo) == 0) {
            return i;
        }
    }
    return -1;
}

void buscarLivro(Livro l[], int qtd){
    char titulo[50];
    int pos;

    printf("Titulo a buscar: ");
    scanf(" %49[^\n]", titulo);

    pos = buscaTitulo(l, qtd, titulo);
    if (pos == -1) {
        printf("Livro nao encontrado.\n");
    } else {
        printf("%s - %s (%d) - %s\n", l[pos].titulo, l[pos].autor, l[pos].ano,
               l[pos].disponivel ? "Disponivel" : "Emprestado");
    }
}

void emprestar(Livro l[], int qtd){
    char titulo[50];
    int pos;

    printf("Titulo do livro a emprestar: ");
    scanf(" %49[^\n]", titulo);

    pos = buscaTitulo(l, qtd, titulo);
    if (pos == -1) {
        printf("Livro nao encontrado.\n");
    } else if (!l[pos].disponivel) {
        printf("O livro ja esta emprestado.\n");
    } else {
        l[pos].disponivel = 0;
        printf("Livro emprestado!\n");
    }
}

void devolver(Livro l[], int qtd){
    char titulo[50];
    int pos;

    printf("Titulo do livro a devolver: ");
    scanf(" %49[^\n]", titulo);

    pos = buscaTitulo(l, qtd, titulo);
    if (pos == -1) {
        printf("Livro nao encontrado.\n");
    } else if (l[pos].disponivel) {
        printf("O livro ja estava disponivel.\n");
    } else {
        l[pos].disponivel = 1;
        printf("Livro devolvido!\n");
    }
}
