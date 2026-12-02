#include <stdio.h>

int main() {
    double p_ar, h_ar;
    double p_geladeira, h_geladeira;
    double p_comp, h_comp;
    double tarifa;

    scanf("%lf %lf", &p_ar, &h_ar);
    scanf("%lf %lf", &p_geladeira, &h_geladeira);
    scanf("%lf %lf", &p_comp, &h_comp);
    scanf("%lf", &tarifa);

    double kwh_ar = (p_ar * h_ar) / 1000.0;
    double kwh_geladeira = (p_geladeira * h_geladeira) / 1000.0;
    double kwh_comp = (p_comp * h_comp) / 1000.0;

    double consumo_total = kwh_ar + kwh_geladeira + kwh_comp;
    double valor_conta = consumo_total * tarifa;

    printf("Consumo total: %.2lf kWh\n", consumo_total);
    printf("Valor da conta: R$ %.2lf\n", valor_conta);

    return 0;
}