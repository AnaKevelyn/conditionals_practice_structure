#include <stdio.h>
#include <math.h>

int main () {

    double x1, x2;
    double y1, y2;

    scanf("%lf", &x1);
    scanf("%lf", &y1);
    scanf("%lf", &x2);
    scanf("%lf", &y2);

    double PI = 3.141592653589793;
    double D1 = sqrt(x1 * x1 + y1 * y1);
    double D2 = sqrt(x2 * x2 + y2 * y2);
    double D1_2 = sqrt((x2 - x1) * (x2 - x1) + (y2 - y1) * (y2 - y1));
    double PE = (x1 * x2) + (y1 * y2);
    double COS = PE / (D1 * D2);
    double alpha_graus = acos(COS) * (180.0 / PI);
    double area = sqrt((x1 * y2 - x2 * y1) * (x1 * y2 - x2 * y1)) / 2.0;

    printf("Distancias da Origem: D1 = %.3lf m | D2 = %.3lf m\n", D1, D2);
    printf("Distancia entre Pontos: D12 = %.3lf m\n", D1_2);
    printf("Angulo de Deflexao: %.3lf graus\n", alpha_graus);
    printf("Area do Levantamento: %.3lf m2\n", area);

    return 0;
}