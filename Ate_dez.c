#include <stdio.h>

int main() {
    int numero, i;

    printf("Digite um número inteiro: ");
    scanf("%d", &numero);
    printf("Contagem:\n");

    for (i = numero; i <= 10; i++) {
        printf("%d\n", i);
    }
    printf("\n");

    return 0;
}