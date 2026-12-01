#include <stdio.h>

int main() {
    int a, b;
    // imprimir o intervalo de a até b
    printf("Entre com o valores de A e B: ");
    scanf("%d %d", &a, &b);
    for (int i=a; i<=b; i++) {
        printf("%d ", i);
    }
    return 0;
}
