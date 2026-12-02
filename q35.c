#include <stdio.h>

int main() {
    double massa_g, massa_molar, v1_ml, v2_ml;

    scanf("%lf", &massa_g);
    scanf("%lf", &massa_molar);
    scanf("%lf", &v1_ml);
    scanf("%lf", &v2_ml);

    double v1_l = v1_ml / 1000.0;
    double c1 = massa_g / (massa_molar * v1_l);
    double c2 = (c1 * v1_ml) / v2_ml;
    double v_agua_adicionada = v2_ml - v1_ml;

    printf("Concentracao Concentrada: C1 = %.3lf mol/L\n", c1);
    printf("Concentracao Diluida: C2 = %.3lf mol/L\n", c2);
    printf("Agua Adicionada: %.3lf mL\n", v_agua_adicionada);

    return 0;
}