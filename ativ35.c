#include <stdio.h>
#include <stdlib.h>

int main() {
	
	//declaracao de variaveis
    int numApartamentos;
    float valorDiariaNormal, valorDiariaPromocional;
    float totalArrecadado100, totalArrecadado70, perdaPromocao;
    
    //entrada de dados

    printf("Digite o numero total de apartamentos do hotel: ");
    scanf("%d", &numApartamentos);

    printf("Digite o valor da diaria normal: R$ ");
    scanf("%f", &valorDiariaNormal);
    
    //processamento e saida

    // Cálculos
    valorDiariaPromocional = valorDiariaNormal * 0.75; // 25% de desconto
    totalArrecadado100 = numApartamentos * valorDiariaPromocional;
    totalArrecadado70 = (numApartamentos * 0.70) * valorDiariaPromocional;
    perdaPromocao = (numApartamentos * valorDiariaNormal) - totalArrecadado100;

    // Exibição dos resultados
    printf("\nO valor da diaria no periodo da promocao e: R$ %.2f\n", valorDiariaPromocional);
    printf("O valor total a ser arrecadado com 100%% de ocupacao e: R$ %.2f\n", totalArrecadado100);
    printf("O valor total a ser arrecadado com 70%% de ocupacao e: R$ %.2f\n", totalArrecadado70);
    printf("O valor que o hotel deixara de arrecadar devido a promocao e: R$ %.2f\n", perdaPromocao);

    return 0;
}
