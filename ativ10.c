#include <stdio.h>
#include <math.h>

int main() {
	
	//declaracao de variaveis
    float diagonal, area;
    
    //entrada de dados
    printf("Digite o valor da diagonal do quadrado: ");
    scanf("%f", &diagonal);
    
    //processamento e saida

    area = (diagonal * diagonal) / 2;

    printf("A area do quadrado eh: %.2f\n", area);
    return 0;
}

