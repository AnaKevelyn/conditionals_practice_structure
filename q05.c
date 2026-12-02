#include <stdio.h> //biblioteca de entrada e saida do C
#include <math.h> //bibliotecas pra matematica

int main () {

    double P_som;
    double d;
    double PI = 3.141592653589793; //double é o tipo, d é o nome da variavel         lf = long float => tem mais espaço

    scanf("%lf", &P_som); 
    scanf("%lf", &d);

    double area_esfera = 4.0 * PI * d * d;
    double  I = P_som / area_esfera;
    double I0 = 1.0e-12;
    double NPS = 10.0 * log10(I / I0);
    double I2 = I / 4.0;
    double NPS2 = 10.0 * log10(I2 / I0);
    double delta_NPS = NPS - NPS2;

    printf("Intensidade Sonora: I = %.4e W/m2\n", I);
    printf("Nivel de Pressao Sonora: L1 = %.2lf dB\n", NPS);
    printf("Nivel a 2x da Distancia: L2 = %.2lf dB\n", NPS2);
    printf("Atenuacao no Dobro do Raio: %.2lf dB\n ", delta_NPS);


    return 0;
}