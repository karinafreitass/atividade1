#include <stdio.h>
#include <stdlib.h>

int main() {
	
	//declaracao de variaveis
    float celsius, fahrenheit;
    
    //entrada de dados

    printf("Digite a temperatura em graus Celsius (C): ");
    scanf("%f", &celsius);

    fahrenheit = (9 * celsius + 160) / 5;
    
    //processamento e saida

    printf("\nA temperatura convertida em Fahrenheit (F) e: %.2f\n", fahrenheit);

    return 0;
}
