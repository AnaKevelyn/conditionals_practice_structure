#include <stdio.h>
#include <math.h>

int main () {

    double T;
    double d_mm;
    double L;
    double G_GPa;

    scanf("%lf", &T);
    scanf("%lf", &d_mm);
    scanf("%lf", &L);
    scanf("%lf", &G_GPa);

    double d = d_mm / 1000.0;
    double c = d / 2.0;

    double PI = 3.141592653589793;

    double J = PI * pow(d, 4) / 32.0;



    double TPa = (T * c) / J;
    double TMPa = TPa / pow(10 , 6);

    double G = G_GPa*pow(10, 9);

    double rad = (T * L) / (G * J);
    double graus = rad * (180.0 / PI);

    printf("Momento Polar de Inercia: J = %.4e m4\n", J);
    printf("Tensao Cisalhante Maxima: Tau = %.2lf mpa\n", TMPa);
    printf("Angulo de Torcao: Theta = %.4lf rad\n", rad);
    printf("Angulo de Torcao em Graus: Theta = %.2lf graus\n", graus);

    return 0;
}