#include <stdio.h>

int main() {
    double comprimento, largura;

    scanf("%lf", &comprimento);
    scanf("%lf", &largura);

    double area_real = comprimento * largura;
    double area_com_perda = area_real * 1.10;
    double caixas = area_com_perda / 2.50;
    double argamassa = area_com_perda * 5.0;

    printf("Area com perda: %.2lf m2\n", area_com_perda);
    printf("Caixas necessarias: %.2lf caixas\n", caixas);
    printf("Argamassa: %.2lf kg\n", argamassa);

    return 0;
}