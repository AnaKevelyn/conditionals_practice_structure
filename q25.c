#include <stdio.h>
#include <math.h>

#define PI 3.141592653589793

int main() {
    double v_rms, f, r, l, c_uf;

    scanf("%lf", &v_rms);
    scanf("%lf", &f);
    scanf("%lf", &r);
    scanf("%lf", &l);
    scanf("%lf", &c_uf);

    double omega = 2.0 * PI * f;
    double c_f = c_uf * 1.0e-6;

    double xl = omega * l;
    double xc = 1.0 / (omega * c_f);
    double x_tot = xl - xc;

    double z = sqrt(r * r + x_tot * x_tot);
    double i_rms = v_rms / z;
    double fp = r / z;
    double theta_deg = atan(x_tot / r) * (180.0 / PI);

    double s_va = v_rms * i_rms;
    double p_w = s_va * fp;

    printf("Reatancias: XL = %.2lf ohms | XC = %.2lf ohms\n", xl, xc);
    printf("Impedancia Total: Z = %.2lf ohms\n", z);
    printf("Corrente Eficaz: I = %.3lf A | Defasagem: %.2lf graus\n", i_rms, theta_deg);
    printf("Potencia Ativa: %.2lf W | Potencia Aparente: %.2lf VA\n", p_w, s_va);

    return 0;
}
