#include <stdio.h>

int main() {
    double valor_hora, horas_regulares, horas_extras, aliquota_prev, desc_transporte;

    scanf("%lf", &valor_hora);
    scanf("%lf", &horas_regulares);
    scanf("%lf", &horas_extras);
    scanf("%lf", &aliquota_prev);
    scanf("%lf", &desc_transporte);

    double salario_base = valor_hora * horas_regulares;
    double valor_hora_extra = valor_hora * 1.5;
    double salario_extra = horas_extras * valor_hora_extra;

    double salario_bruto = salario_base + salario_extra;
    double desconto_previdencia = salario_bruto * (aliquota_prev / 100.0);
    double salario_liquido = salario_bruto - desconto_previdencia - desc_transporte;
    double fgts_patronal = salario_bruto * 0.08;

    printf("Salario Bruto: R$ %.2lf\n", salario_bruto);
    printf("Desconto Previdencia: R$ %.2lf\n", desconto_previdencia);
    printf("Salario Liquido: R$ %.2lf\n", salario_liquido);
    printf("FGTS Patronal: R$ %.2lf\n", fgts_patronal);

    return 0;
}