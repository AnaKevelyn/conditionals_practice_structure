#include <stdio.h>
#include <math.h>

int main () {

    double S0A;
    double vA;
    double S0B;
    double vB;

    scanf("%lf", &S0A);
    scanf("%lf", &vA);
    scanf("%lf", &S0B);
    scanf("%lf", &vB);

    double t = 0;
    double SAt = (S0B - S0A) / (vA - vB);
    double SBt = SAt * 60.0;
    double posicao_encontro = S0A + (vA * SAt);

    printf("Tempo de encontro: %.2lf horas\n", SAt);
    printf("Tempo de encontro: %.2lf minutos\n", SBt);
    printf("Posicao de encontro: Marco KM %.2lf \n", posicao_encontro);
    
    return 0;
}