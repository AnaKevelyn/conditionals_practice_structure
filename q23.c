#include <stdio.h>

int main() {
    int total;

    scanf("%d", &total);

    int n50 = total / 5000;
    total %= 5000;

    int n20 = total / 2000;
    total %= 2000;

    int n10 = total / 1000;
    total %= 1000;

    int n5 = total / 500;
    total %= 500;

    int n2 = total / 200;
    total %= 200;

    int m1 = total / 100;
    total %= 100;

    int m50 = total / 50;
    total %= 50;

    int residuo = total;

    printf("Notas de 50: %d\n", n50);
    printf("Notas de 20: %d\n", n20);
    printf("Notas de 10: %d\n", n10);
    printf("Notas de 5: %d\n", n5);
    printf("Notas de 2: %d\n", n2);
    printf("Moedas de 1 real: %d\n", m1);
    printf("Moedas de 50 centavos: %d\n", m50);
    printf("Residuo: %d centavos\n", residuo);

    return 0;
}