#include <stdio.h>
#include <math.h>

int main (){

    double V;
    double a;
    double b;
    double ac;

    scanf("%lf", &V);
    scanf("%lf", &a);
    scanf("%lf", &b);
    scanf("%lf", &ac);
    

    double M_total = V * 2400.0;
    double M_cimento = M_total / (1.0 + a + b + ac);
    double M_areia = M_cimento * a;
    double M_brita = M_cimento *b;
    double V_agua = M_cimento * ac;

    printf("Cimento: %.2lf kg\n", M_cimento);
    printf("Areia: %.2lf kg\n", M_areia);
    printf("Brita: %.2lf kg\n", M_brita);
    printf("Agua: %.2lf Litros\n", V_agua);

    return 0;
}