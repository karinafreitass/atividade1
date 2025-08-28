#include <stdio.h>

int main() {
	
	//declaracao de variaveis
    float C, F;
    
    //entrada de dados
    printf("Digite a temperatura em Celsius: ");
    scanf("%f", &C);
    
    //processamento e saida

    F = (9 * C + 160) / 5;

    printf("Temperatura em Fahrenheit: %.2f\n", F);
    return 0;
}

