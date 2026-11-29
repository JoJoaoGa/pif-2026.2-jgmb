#include <stdio.h>

#define TARIFA 5.00

typedef struct {
    int hora;
    int minuto;
} Hora;

typedef struct {
    char placa[10];
    Hora entrada;
    Hora saida;
} Veiculo;

int permanencia(Hora entrada, Hora saida);

int main(void){
    Veiculo v;
    int minutos, horasCobradas;

    printf("Placa: ");
    scanf("%9s", v.placa);
    printf("Hora de entrada (hora minuto): ");
    scanf("%d %d", &v.entrada.hora, &v.entrada.minuto);
    printf("Hora de saida (hora minuto): ");
    scanf("%d %d", &v.saida.hora, &v.saida.minuto);

    if (v.entrada.hora < 0 || v.entrada.hora > 23 || v.saida.hora < 0 || v.saida.hora > 23 ||
        v.entrada.minuto < 0 || v.entrada.minuto > 59 || v.saida.minuto < 0 || v.saida.minuto > 59) {
        printf("Erro: horario invalido!\n");
        return 1;
    }

    minutos = permanencia(v.entrada, v.saida);
    if (minutos < 0) {
        printf("Erro: a saida deve ser depois da entrada!\n");
        return 1;
    }

    horasCobradas = (minutos + 59) / 60;

    printf("Veiculo %s\n", v.placa);
    printf("Permanencia: %dh%02dmin\n", minutos / 60, minutos % 60);
    printf("Valor a pagar: R$ %.2f\n", horasCobradas * TARIFA);
    return 0;
}

int permanencia(Hora entrada, Hora saida){
    return (saida.hora * 60 + saida.minuto) - (entrada.hora * 60 + entrada.minuto);
}
