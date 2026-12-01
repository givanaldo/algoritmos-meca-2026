#include <stdio.h>

int main() {
    int senha = 123456;
    int senha_usuario = 0;
    while (senha_usuario != senha) {
        printf("Senha: ");
        scanf("%d", &senha_usuario);
    }
    printf("Senha correta!");
    return 0;
}
