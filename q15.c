#include <stdio.h>
#include <math.h>

int main() {
    float comprimento, largura, altura, um_litro_reais;

    scanf("%f", &comprimento);
    scanf("%f", &largura);
    scanf("%f", &altura);
    scanf("%f", &um_litro_reais);

    float area_total = 2 * altura * (comprimento + largura);
    float tinta_necessaria = area_total / 6.0;
    float custo_total = (tinta_necessaria * um_litro_reais) + (15.0 * area_total);

    printf("Area total: %.2f m2\n", area_total);
    printf("Tinta necessaria: %.2f litros\n", tinta_necessaria);
    printf("Custo total: R$ %.2f\n", custo_total);

    return 0;
}