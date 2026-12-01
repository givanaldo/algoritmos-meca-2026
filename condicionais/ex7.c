#include <stdio.h>

int main() {
    int sensor;
    scanf("%d", &sensor);
    if (sensor < 20) {
        printf("Nível Crítico\n");
        printf("Bomba bloqueada");
    }
    else if (sensor < 50) {
        printf("Nível de Atenção\n");
        printf("Avisar equipe de emergencia");
    }
    else {
        printf("Nível Normal\n");
        printf("Operação continua");
    }
    return 0;
}