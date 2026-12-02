#include <stdio.h>

int main() {
    double v_kmh, cd, area;

    scanf("%lf", &v_kmh);
    scanf("%lf", &cd);
    scanf("%lf", &area);

    const double rho = 1.225;

    double v_ms = v_kmh / 3.6;
    double fd = 0.5 * rho * (v_ms * v_ms) * cd * area;
    double p_watts = fd * v_ms;
    double p_cv = p_watts / 735.5;

    printf("Velocidade em m/s: v = %.2lf m/s\n", v_ms);
    printf("Forca de Arrasto: Fd = %.2lf N\n", fd);
    printf("Potencia Dissipada: P = %.2lf W\n", p_watts);
    printf("Potencia em Cavalos-Vapor: P = %.2lf cv\n", p_cv);

    return 0;
}