#include <stdio.h>

#define PI 3.141592653589793

int main() {
    double d_mm, q_lps, rho, nu, l;

    scanf("%lf", &d_mm);
    scanf("%lf", &q_lps);
    scanf("%lf", &rho);
    scanf("%lf", &nu);
    scanf("%lf", &l);

    double d = d_mm / 1000.0;
    double area = (PI * d * d) / 4.0;
    double q = q_lps / 1000.0;

    double v = q / area;
    double re = (v * d) / nu;
    double p_din = 0.5 * rho * v * v;

    printf("Velocidade Media: %.4lf m/s\n", v);
    printf("Area da Secao: %.6lf m2\n", area);
    printf("Numero de Reynolds: %.2lf\n", re);
    printf("Pressao Dinamica: %.2lf Pa\n", p_din);

    return 0;
}