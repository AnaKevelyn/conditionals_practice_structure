#include <stdio.h>

int main() {
    double f, p, o;

    scanf("%lf", &f);
    scanf("%lf", &p);
    scanf("%lf", &o);

    double p_linha = (f * p) / (p - f);
    double a = -p_linha / p;
    double i = a * o;

    printf("Posicao da Imagem: p_linha = %.2lf cm\n", p_linha);
    printf("Aumento Linear: A = %.2lf\n", a);
    printf("Tamanho da Imagem: i = %.2lf cm\n", i);

    return 0;
}