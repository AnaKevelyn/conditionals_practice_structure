#include <stdio.h>
#include <math.h>

int main () {

    double V0;
    double theta;
    double g;

    scanf("%lf", &V0);
    scanf("%lf", &theta);
    scanf("%lf", &g);

    double PI = 3.141592653589793;

    double theta_rad = theta * (PI / 180);

    double V0x = V0 * cos(theta_rad);
    double V0y = V0 * sin(theta_rad);

    double t_subida = V0y / g;
    double t_voo = 2 * t_subida;

    double H_max = (V0y * V0y) / (2 * g);
    double X_alcance = V0x * t_voo;

    printf("Componentes: V0x = %.3lf m/s | V0y = %.3lf m/s\n", V0x, V0y);
    printf("Tempo de voo: %.3lf s\n", t_voo);
    printf("Altura Maxima: %.3lf m\n", H_max);
    printf("Alcance Horizontal: %.3lf m\n", X_alcance);

    return 0;
}