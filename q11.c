#include <stdio.h>
#include <math.h>

int main () {

    double q1;
    double q2;
    double d_cm;
    double kappa;
    double k0 = 8.98755e9;

    scanf ("%lf", &q1);
    scanf ("%lf", &q2);
    scanf ("%lf", &d_cm);
    scanf ("%lf", &kappa);

    double q1_coulombs = q1 * 1.0e-6;
    double q2_coulombs = q2 * 1.0e-6;

    double distancia_metros = d_cm / 100.0;
    double F_vacuo = (k0 * q1_coulombs * q2_coulombs) / (distancia_metros * distancia_metros);
    double F_meio = F_vacuo /  kappa;
    double E1 = (k0 * q1_coulombs) / (distancia_metros * distancia_metros);

    printf ("Forca no Vacuo: %.4lf N\n", F_vacuo);
    printf ("Forca no Meio Dieletrico: %.4lf N\n", F_meio);
    printf ("Campo Eletrico E1: %.4lf N/C\n", E1);

    return 0;
}