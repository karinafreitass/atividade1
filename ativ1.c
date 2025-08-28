#include <stdio.h>

int main() {
    int a, b, soma;
    printf("Digite dois numeros inteiros: ");
    scanf("%d %d", &a, &b);

    soma = a + b;

    printf("A soma eh: %d\n", soma);
    return 0;
}

