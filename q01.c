#include <stdio.h>
#include <math.h>

int main (){

    double P; // double é o tipo da caixinha, P é o nome da caixinha. variavel. %lf = long float. 
    double taxa_percentual;
    int n; // int é o tipo que vaireceber apenas inteiros. 4, 2, 9 ...

    scanf ("%lf", &P);
    scanf ("%lf", &taxa_percentual);
    scanf ("%d", &n);

    double i = taxa_percentual / 100.0;

    double PMT = P * (i * pow(1 + i, n )) / (pow (1 + i, n) - 1.0 );
    double parcela_mensal_com_seguro = PMT  + 75.0;

    double taxa_abertura = 0.015 * P;
    double total_prestacoes = PMT * n;
    double total_juros = total_prestacoes - P;
    double custo_total = total_prestacoes + (75.0 * n) + taxa_abertura;

    printf("Prestacao Base: R$ %.2lf\n ", PMT);
    printf("Parcela Mensal com Seguro: R$ %.2lf\n ", parcela_mensal_com_seguro);
    printf("Total de Juros Pagos: R$ %.2lf\n ", total_juros);
    printf("Custo Total do Financiamento: R$ %.2lf\n ", custo_total);


return 0;
}