#include <stdio.h>
#include <math.h>

#define PI 3.141592653589793

int main() {
    double m, theta, g;

    scanf("%lf", &m);
    scanf("%lf", &theta);
    scanf("%lf", &g);

    double theta_rad = theta * (PI / 180.0);
    double p = m * g;
    double px = p * sin(theta_rad);
    double py = p * cos(theta_rad);
    double a = g * sin(theta_rad);

    printf("Peso Total: P = %.2lf N\n", p);
    printf("Componente Tangencial (Px): %.2lf N\n", px);
    printf("Componente Normal (Py): %.2lf N\n", py);
    printf("Aceleracao na Rampa: a = %.2lf m/s2\n", a);

    return 0;
}