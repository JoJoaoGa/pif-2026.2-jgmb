#include <stdio.h>

typedef struct {
    int horas;
    int minutos;
    int segundos;
} Tempo;

Tempo somaTempo(Tempo a, Tempo b);

int main(void){
    Tempo a, b, r;

    printf("Digite o primeiro tempo (horas minutos segundos): ");
    scanf("%d %d %d", &a.horas, &a.minutos, &a.segundos);
    printf("Digite o segundo tempo (horas minutos segundos): ");
    scanf("%d %d %d", &b.horas, &b.minutos, &b.segundos);

    if (a.horas < 0 || b.horas < 0 ||
        a.minutos < 0 || a.minutos > 59 || b.minutos < 0 || b.minutos > 59 ||
        a.segundos < 0 || a.segundos > 59 || b.segundos < 0 || b.segundos > 59) {
        printf("Erro: tempo invalido!\n");
        return 1;
    }

    r = somaTempo(a, b);
    printf("Soma: %02d:%02d:%02d\n", r.horas, r.minutos, r.segundos);
    return 0;
}

Tempo somaTempo(Tempo a, Tempo b){
    Tempo r;

    r.segundos = a.segundos + b.segundos;
    r.minutos = a.minutos + b.minutos;
    r.horas = a.horas + b.horas;

    r.minutos += r.segundos / 60;
    r.segundos = r.segundos % 60;
    r.horas += r.minutos / 60;
    r.minutos = r.minutos % 60;

    return r;
}
