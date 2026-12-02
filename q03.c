#include <stdio.h>
#include <math.h>

int main() {

    double Tc;

    scanf("%lf", &Tc);

    double Tf = (9.0 / 5.0) * Tc  + 32.0;
    double Tk = Tc + 273.15;
    double Tr = Tf + 459.67;

    printf("Temperatura em Fahrenheit: TF = %.2lf F\n", Tf);
    printf("Temperatura em Kelvin: TK = %.2lf K\n", Tk);
    printf("Temperatura em Rankine: TR = %.2lf R\n", Tr);

    return 0;
}