#include <stdio.h>
#include <math.h>

int main () {

    double p;
    double lambda_obs;
    double lambda_0;
    double c = 299792.458;

    scanf ("%lf", &p);
    scanf ("%lf", &lambda_obs);
    scanf ("%lf", &lambda_0);

    double Dpc = 1.0 / p;
    double Dal = Dpc * 3.26156;
    double Dkm = Dpc * 3.0857e13;
    double z = (lambda_obs - lambda_0) / lambda_0;
    double Vrad = z * c;

    printf ("Distancia Estelar: D = %.2lf pc (%.2lf anos-luz)\n", Dpc, Dal);
    printf ("Distancia em km: D = %.4e\n km", Dkm);
    printf ("Desvio Doppler: Z = %.6e\n", z);
    printf ("Velocidade Radial: Vrad = %.2lf km/s\n", Vrad);
     

    return 0;
}