#include <stdio.h>

int main() {
    int n1, n2, media;
    printf("Nota 1: ");
    scanf("%d", &n1);
    printf("Nota 2: ");
    scanf("%d", &n2);
    media = (n1*2 + n2*3)/5;
    printf("Media = %d\n", media);
    if (media >= 60) {
        printf("Situacao = APROVADO");
    }
    if (media >= 30 && media < 60) {
        printf("Situacao = RECUPERACAO");        
    }
    if (media < 30) {
        printf("Situacao = REPROVADO");
    }
    return 0;
}

