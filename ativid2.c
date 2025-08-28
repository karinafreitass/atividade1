#include <stdio.h>

int main() {
	
	//declaracao de variaveis
    float x, y, sub;
    
    //entrada de dados
    printf("Digite dois numeros reais: ");
    scanf("%f %f", &x, &y);
    
    //processamento e saida

    sub = x - y;

    printf("A subtracao e: %.2f\n", sub);
    return 0;
}

