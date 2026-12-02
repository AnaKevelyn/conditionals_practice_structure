#include <stdio.h>

int main() {
    int n_linhas, gotejadores_por_linha;
    double vazao_litros_hora, horas_dia, capacidade_litros;

    scanf("%d", &n_linhas);
    scanf("%d", &gotejadores_por_linha);
    scanf("%lf", &vazao_litros_hora);
    scanf("%lf", &horas_dia);
    scanf("%lf", &capacidade_litros);

    double vazao_total = n_linhas * gotejadores_por_linha * vazao_litros_hora;
    double consumo_diario = vazao_total * horas_dia;
    double autonomia_dias = capacidade_litros / consumo_diario;

    printf("Vazao Total do Sistema: %.2lf L/h\n", vazao_total);
    printf("Consumo Diario de Agua: %.2lf Litros/dia\n", consumo_diario);
    printf("Autonomia do Reservatorio: %.2lf dias\n", autonomia_dias);

    return 0;
}