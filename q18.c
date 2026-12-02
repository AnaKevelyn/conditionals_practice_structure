#include <stdio.h>
#include <math.h>

int main () {

    double v0;
    double theta;
    double r;
    double h;

    scanf("%lf", &v0);
    scanf("%lf", &theta);
    scanf("%lf", &r);
    scanf("%lf", &h);

    double g = 9.81;
    double pi = 3.141592653589793;

    double theta_rad = theta * (pi / 180.0);
    double T = (2.0 * v0 * sin(theta_rad)) / g;
    double X = v0 * cos(theta_rad) * T;
    double Z_max = pow((v0 * sin(theta_rad)), 2) / (2.0 * g);
    double Volume = (pi * h / 6.0) * (3.0 * pow(r,2) + pow(h,2));

    printf("Tempo de voo: %.4lf s\n", T);
    printf("Alcance horizontal: %.4lf m\n", X);
    printf("Altura maxima: %.4lf m\n", Z_max);
    printf("Volume da cratera: %.4lf m3\n", Volume);

    return 0;
}