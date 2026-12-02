#include <stdio.h>

int main() {
    double distancia, autonomia, preco_litro;

    scanf("%lf", &distancia);
    scanf("%lf", &autonomia);
    scanf("%lf", &preco_litro);

    double combustivel = distancia / autonomia;
    double custo = combustivel * preco_litro;

    printf("Combustivel necessario: %.2lf litros\n", combustivel);
    printf("Custo total: R$ %.2lf\n", custo);

    return 0;
}