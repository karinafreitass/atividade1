#include <stdio.h>

int main() {
	
	//declaracao de variaveis
    int a, b, soma;
    
    //entrada de dados
    printf("Digite dois numeros inteiros: ");
    scanf("%d %d", &a, &b);
    
    //processamento e saida

    soma = a + b;

    printf("A soma e: %d\n", soma);
    return 0;
}

