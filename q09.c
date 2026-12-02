#include <stdio.h>
#include <math.h>

int main () {

    int Ts;

    scanf("%d", &Ts);

    int D = Ts / 86400;
    int rD = Ts % 86400;
    int H = rD / 3600;
    int rH = rD % 3600;
    int M = rH / 60;
    int S = rH % 60;

    printf("DURACAO: %d dias(s), %d hora(s), %d minuto(s) e %d segundo(s)", D, H, M, S);

    return 0;
}