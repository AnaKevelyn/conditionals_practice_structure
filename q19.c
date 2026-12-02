#include <stdio.h>
#include <math.h>

int main () {

    double x_1;
    double y_1;
    double x_2;
    double y_2;
    double x_3;
    double y_3;

    scanf("%lf", &x_1);
    scanf("%lf", &y_1);
    scanf("%lf", &x_2);
    scanf("%lf", &y_2);
    scanf("%lf", &x_3);
    scanf("%lf", &y_3);

    double A = sqrt(pow(x_3 - x_2, 2) + pow(y_3 - y_2, 2));
    double B = sqrt(pow(x_3 - x_1, 2) + pow(y_3 - y_1, 2));
    double C = sqrt(pow(x_2 - x_1, 2) + pow(y_2 - y_1, 2));

    double perimetro = A + B + C;
    double semi_perimetro = perimetro / 2;

    double area = sqrt(semi_perimetro * (semi_perimetro - A) * (semi_perimetro - B) * (semi_perimetro - C));

    double Gx = (x_1 + x_2 + x_3) / 3;
    double Gy = (y_1 + y_2 + y_3) / 3;

    double R = (A * B * C) / (4 * area);

    printf("Perimetro: %.3lf | Area: %.3lf\n", perimetro, area);
    printf("Baricentro: (%.3lf, %.3lf)\n", Gx, Gy);
    printf("Raio Circunscrito: %.3lf\n", R);


    return 0;
}