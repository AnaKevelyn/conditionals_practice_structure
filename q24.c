#include <stdio.h>

int main() {
    int total;

    scanf("%d", &total);

    int semanas = total / 604800;
    total %= 604800;

    int dias = total / 86400;
    total %= 86400;

    int horas = total / 3600;
    total %= 3600;

    int minutos = total / 60;
    int segundos = total % 60;

    printf("%d semana(s), %d dia(s), %d hora(s), %d minuto(s) e %d segundo(s)\n", semanas, dias, horas, minutos, segundos);

    return 0;
}