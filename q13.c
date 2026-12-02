#include <stdio.h>
#include <math.h>

int main () {
    
    char entrada[5];
    
    if (scanf("%4s", entrada) == 1) {
        int M = entrada[0] - '0';
        int C = entrada[1] - '0';
        int D = entrada[2] - '0';
        int U = entrada[3] - '0';
        
        int numero_invertido = (U * 1000) + (D * 100) + (C * 10) + M;
        int soma_digitos = M + C + D + U;
        int digito_verificador = ((M * 4) + (C * 3) + (D * 2) + (U * 1)) % 10;
        
        printf("Numero Invertido: %d\n", numero_invertido);
        printf("Soma dos Digitos: %d\n", soma_digitos);
        printf("Digito Verificador: %d\n", digito_verificador);
    }
    
    return 0;
}