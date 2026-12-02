#include <stdio.h>
#include <math.h>

int main () {

    int Ts;
    double vKM;

    scanf("%d", &Ts);
    scanf("%lf", &vKM);

    int H = Ts / 3600;
    int M = (Ts % 3600) / 60;
    int S = Ts % 60;

    double vMS = vKM / 3.6;
    double dM = vMS * Ts;
    double dKM = dM / 1000.0;

    printf("Tempo: %dh %dm %ds\n", H, M, S);
    printf("Distancia: %.2lf m (%.2lf km)", dM, dKM);

    return 0;
}