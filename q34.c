#include <stdio.h>

int main() {
    double v, r1, r2, r3, horas;

    scanf("%lf", &v);
    scanf("%lf", &r1);
    scanf("%lf", &r2);
    scanf("%lf", &r3);
    scanf("%lf", &horas);

    double rp = (r1 * r2) / (r1 + r2);
    double req = rp + r3;
    double itot = v / req;
    double p = v * itot;
    double e_kwh = (p / 1000.0) * horas;

    printf("Resistencia Equivalente: Req = %.2lf ohms\n", req);
    printf("Corrente Total: Itot = %.2lf A\n", itot);
    printf("Potencia Dissipada: P = %.2lf W\n", p);
    printf("Energia Consumida: E = %.2lf kWh\n", e_kwh);

    return 0;
}