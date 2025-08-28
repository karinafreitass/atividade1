#include <stdio.h>

int main() {
	
	//declaracao de variaveis
    float n1, n2, n3, media;
    
    //entrada de dados
    printf("Digite tres notas: ");
    scanf("%f %f %f", &n1, &n2, &n3);
    
    //processamento e saida de dados

    media = (n1 + n2 + n3) / 3;

    printf("A media aritmetica e: %.2f\n", media);
    return 0;
}

