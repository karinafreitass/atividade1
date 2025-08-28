#include <stdio.h>
#include <stdlib.h>

int main() {
	
	//declaracao de variaveis
    float peso, altura, imc;
    
    //entrada de dados

    printf("Digite o peso (em Kg): ");
    scanf("%f", &peso);

    printf("Digite a altura (em metros): ");
    scanf("%f", &altura);
    
    //processamento e saida

    imc = peso / (altura * altura);

    printf("\nO Indice de Massa Corporea (IMC) e: %.2f\n", imc);

    return 0;
}
