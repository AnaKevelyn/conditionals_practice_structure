#include <stdio.h>
#include <math.h>

 int main () {
    double peso_kg;
    double altura_cm;
    double fator_atividade;
    double ajuste_calorico;
    int idade_anos;

    scanf("%lf", &peso_kg);
    scanf("%lf", &altura_cm);
    scanf("%d", &idade_anos);
    scanf("%lf", &fator_atividade);
    scanf("%lf", &ajuste_calorico);
    

      double tmb = 88.36 + (13.40 * peso_kg) + (4.80 * altura_cm) - (5.68 * idade_anos);
      double get = tmb * fator_atividade;
      double meta_diaria = get + ajuste_calorico;
      double proteina_g = peso_kg * 2.0;

      printf ("Taxa Metabolica Basal: %.2lf kcal\n", tmb);
      printf ("Gasto Energetico Total: %.2lf kcal\n", get);
      printf ("Meta Calorica Diaria: %.2lf kcal\n", meta_diaria);
      printf ("Meta de Proteinas: %.2lf g\n", proteina_g);

      return 0;
 }