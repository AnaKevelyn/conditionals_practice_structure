#include <stdio.h>
#include <math.h>

int main () {

    double N;
    double t;
    double ISO;

    scanf("%lf", &N);
    scanf("%lf", &t);
    scanf("%lf", &ISO);

    double EV100 = log((N * N) /t) / log(2.0);
    double EV_ISO = EV100 + (log(ISO / 100.0) / log(2.0));
    double L = exp((EV_ISO - 3.0) * log(2.0));
    double E = 2.5 * exp(EV100 * log(2.0));

    printf("Valor de Exposicao (EV100): EV100 = %.2lf\n", EV100);
    printf("Valor de Exposicao Ajustado: EV_ISO = %.2lf\n", EV_ISO);
    printf("Luminancia da Cena: L = %.2lf\n cd/m2\n", L);
    printf("Iluminancia da Cela: E = %.2lf\n lux", E);

    return 0;
}