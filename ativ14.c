#include <stdio.h>

int main() {
	
	//declaracao de variaveis
    float pesoKg, pesoG, novoPeso;
    
    //entrada de dados
    printf("Digite o peso da pessoa em kg: ");
    scanf("%f", &pesoKg);
    
    //processamento e saida

    pesoG = pesoKg * 1000;
    novoPeso = pesoG * 1.05;

    printf("Peso em gramas: %.2f g\n", pesoG);
    printf("Novo peso (com 5%% a mais): %.2f g\n", novoPeso);
    return 0;
}

