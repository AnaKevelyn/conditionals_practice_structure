#include <stdio.h>
#include <math.h>

int main () {

    int VR;

    scanf("%d", &VR);

    int N100 = (VR / 100);
    int N50 = (VR % 100) / 50;
    int N20 = (VR % 100 % 50) / 20;
    int N10 = (VR % 100 % 50 % 20) / 10;
    int N5 = (VR % 10) / 5;
    int N2 = (VR % 5) / 2;
    int N1 = (VR % 5) % 2;

    printf("NOTAS DE 100: %d\n", N100);
    printf("NOTAS DE 50: %d\n", N50);
    printf("NOTAS DE 20: %d\n", N20);
    printf("NOTAS DE 10: %d\n", N10);
    printf("NOTAS DE 5: %d\n", N5);
    printf("NOTAS DE 2: %d\n", N2);
    printf("NOTAS DE 1: %d\n", N1);

    return 0;
}