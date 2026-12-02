#include <stdio.h>

int main() {
    double area;
    int pessoas;
    double horas_por_dia;
    double tarifa_kwh;

    scanf("%lf", &area);
    scanf("%d", &pessoas);
    scanf("%lf", &horas_por_dia);
    scanf("%lf", &tarifa_kwh);

    double carga_termica = (area * 600.0) + (pessoas * 600.0);
    double potencia_watts = carga_termica / 3.412;
    double consumo_kwh = (potencia_watts / 1000.0) * horas_por_dia * 22.0;
    double custo_total = consumo_kwh * tarifa_kwh;

    printf("Carga Termica Total: %.2lf BTU/h\n", carga_termica);
    printf("Consumo Mensal: %.2lf kWh\n", consumo_kwh);
    printf("Custo Estimado de Energia: R$ %.2lf\n", custo_total);

    return 0;
}