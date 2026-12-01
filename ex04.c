#include <stdio.h>

int main() {
    int n1, n2, opcao;
    while (1) {
        printf("\n\nCALCULADORA\n");
        printf("[1] Adicao \n");
        printf("[2] Substracao \n");
        printf("[3] Multiplicacao \n");
        printf("[4] Divisao \n");
        printf("[0] Sair \n");
        printf("Opcao: ");
        scanf("%d", &opcao);
        
        printf("Entre com os dois numeros: ");
        scanf("%d %d", &n1, &n2);

        if (opcao == 1) {
            printf("%d + %d = %d", n1, n2, n1+n2);
        }
        else if (opcao == 2) {
            printf("%d - %d = %d", n1, n2, n1-n2);
        }
        else if (opcao == 3) {
            printf("%d * %d = %d", n1, n2, n1*n2);
        }
        else if (opcao == 4) {
            printf("%d / %d = %d", n1, n2, n1/n2);
        }
        else if (opcao == 0) {
            printf("Encerrando...");
            break;
        }
        else {
            printf("Opcao invalida!");
        }
    }
    return 0;
}
