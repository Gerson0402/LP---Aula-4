#include <stdio.h>

int main() {
    int opcao;

    printf("** Sistema de Reserva em Restaurante **\n");
    printf("Escolha o perfil do grupo:\n");
    printf("1 - Casais\n");
    printf("2 - Familias com criancas\n");
    printf("3 - Familias/grupos sem criancas\n");
    printf("Digite a opcao (1, 2 ou 3): ");
    scanf("%d", &opcao);

    switch(opcao) {
        case 1:
            printf("\nCasais: Area do Jardim.\n");
            break;
        case 2:
            printf("\nFamilias com criancas: Area Kids/Playground.\n");
            break;
        case 3:
            printf("\nFamilias/grupos sem criancas: Area VIP.\n");
            break;
        default:
            printf("\nErro: Opcao invalida. Por favor, digite 1, 2 ou 3.\n");
    }

    return 0;
}