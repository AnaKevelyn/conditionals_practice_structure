#include <stdio.h>
#include <math.h>

int main () {

    double h_km;
    double M = 5.972e24;
    double R_T = 6371.0;
    double G = 6.67430e-11;
    double PI = 3.141592653589793;

    scanf("%lf", &h_km);

    double r_m = (6371.0 + h_km) * 1000.0;
    double v = sqrt((G * M) / r_m);
    double v_km = v * 3.6;
    double T_sec = (2.0 * PI * r_m) / v;
    double T_min = T_sec / 60.0;
    double g_h = (G * M) / (r_m * r_m);

    printf("Velocidade Orbital: %.2lf m/s (%.2lf km/h)\n", v , v_km);
    printf("Periodo Orbital: %.2lf minutos\n", T_min);
    printf("Gravidade Local: %.4lf m/s2\n", g_h);

    return 0;
}