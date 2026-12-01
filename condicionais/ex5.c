#include <stdio.h>

int main() {
    int emergencia, portaFechada;
    float corrente;
    printf("Entrada dos valores: ");
    scanf("%d %d %f", &emergencia, &portaFechada, &corrente);
    if (!emergencia && portaFechada && corrente <= 10.0f) {
        printf("Motor liberado\n");
    } else {
        printf("Partida bloqueada\n");
    }

    return 0;
}
