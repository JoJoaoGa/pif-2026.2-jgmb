#include <stdio.h>

typedef struct {
    int hora;
    int minuto;
} Horario;

int duracao(Horario ini, Horario fim);

int main(void){
    Horario ini, fim;
    int dur;

    printf("Digite o horario de inicio (hora minuto): ");
    scanf("%d %d", &ini.hora, &ini.minuto);
    printf("Digite o horario de fim (hora minuto): ");
    scanf("%d %d", &fim.hora, &fim.minuto);

    if (ini.hora < 0 || ini.hora > 23 || fim.hora < 0 || fim.hora > 23 ||
        ini.minuto < 0 || ini.minuto > 59 || fim.minuto < 0 || fim.minuto > 59) {
        printf("Erro: horario invalido!\n");
        return 1;
    }

    dur = duracao(ini, fim);
    if (dur < 0) {
        printf("Erro: o fim deve ser depois do inicio!\n");
        return 1;
    }

    printf("Duracao: %d minutos\n", dur);
    printf("Duracao: %dh%02dmin\n", dur / 60, dur % 60);
    return 0;
}

int duracao(Horario ini, Horario fim){
    return (fim.hora * 60 + fim.minuto) - (ini.hora * 60 + ini.minuto);
}
