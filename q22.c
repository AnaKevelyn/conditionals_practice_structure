#include <stdio.h>

int main() {
    int h_partida, m_partida, d_minutos, fuso;

    scanf("%d", &h_partida);
    scanf("%d", &m_partida);
    scanf("%d", &d_minutos);
    scanf("%d", &fuso);

    int duracao_h = d_minutos / 60;
    int duracao_m = d_minutos % 60;

    int minutos_totais = (h_partida * 60 + m_partida) + (fuso * 60) + d_minutos;

    int dias_decorridos = minutos_totais / 1440;
    int minutos_no_dia = minutos_totais % 1440;

    int hora_pouso = minutos_no_dia / 60;
    int minuto_pouso = minutos_no_dia % 60;

    printf("Duracao: %d h %d min\n", duracao_h, duracao_m);
    printf("Horario de pouso: %02d:%02d\n", hora_pouso, minuto_pouso);
    printf("Dias decorridos: %d dia(s)\n", dias_decorridos);

    return 0;
}