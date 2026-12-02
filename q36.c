#include <stdio.h>
#include <math.h>

int main() {
    double d, s, h;

    scanf("%lf", &d);
    scanf("%lf", &s);
    scanf("%lf", &h);

    double q_lec = sqrt((2.0 * d * s) / h);
    double n = d / q_lec;
    double custo_total = (n * s) + ((q_lec / 2.0) * h);

    printf("Lote Economico: Q = %.2lf unidades\n", q_lec);
    printf("Numero de Pedidos por Ano: N = %.2lf pedidos\n", n);
    printf("Custo Total de Estoque: R$ %.2lf\n", custo_total);

    return 0;
}