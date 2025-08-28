#include <stdio.h>

int main() {
	
	//declaracao de variaveis
    float v1, v2, v3, soma, media;
    
    //entrada de dados
    printf("Digite tres valores: ");
    scanf("%f %f %f", &v1, &v2, &v3);
    
    //processamento e saida

    soma = v1 + v2 + v3;
    media = soma / 3;

    printf("Soma = %.2f\n", soma);
    printf("Media = %.2f\n", media);
    printf("Resto da soma por v1 = %.2f\n", (int)soma % (int)v1);
    printf("Resto da soma por v2 = %.2f\n", (int)soma % (int)v2);
    printf("Resto da soma por v3 = %.2f\n", (int)soma % (int)v3);

    return 0;
}

