#include <stdio.h>

int main() {
    double tamanho_gb, taxa_contratada_mbps, eficiencia_pct;

    scanf("%lf", &tamanho_gb);
    scanf("%lf", &taxa_contratada_mbps);
    scanf("%lf", &eficiencia_pct);

    double tamanho_mb = tamanho_gb * 1024.0;
    double tamanho_mbits = tamanho_mb * 8.0;
    double velocidade_efetiva = taxa_contratada_mbps * (eficiencia_pct / 100.0);
    double tempo_segundos = tamanho_mbits / velocidade_efetiva;
    double tempo_minutos = tempo_segundos / 60.0;
    double taxa_mbytes_seg = tamanho_mb / tempo_segundos;

    printf("Tempo Estimado: %.2lf segundos (%.2lf minutos)\n", tempo_segundos, tempo_minutos);
    printf("Taxa Efetiva de Download: %.2lf MB/s\n", taxa_mbytes_seg);
    printf("Volume Transferido: %.2lf Megabits\n", tamanho_mbits);

    return 0;
}