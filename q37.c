#include <stdio.h>

#define PI 3.141592653589793
#define P_ATM 101325.0

int main() {
    double r, h, rho, g;

    scanf("%lf", &r);
    scanf("%lf", &h);
    scanf("%lf", &rho);
    scanf("%lf", &g);

    double a = PI * r * r;
    double p_hidro = rho * g * h;
    double p_total = P_ATM + p_hidro;
    double f_total = p_total * a;
    double f_kn = f_total / 1000.0;

    printf("Area da Base: A = %.2lf m2\n", a);
    printf("Pressao Hidrostatica: Phidro = %.2lf Pa\n", p_hidro);
    printf("Pressao Total no Fundo: Ptot = %.2lf Pa\n", p_total);
    printf("Forca Total no Fundo: F = %.2lf kN\n", f_kn);

    return 0;
}