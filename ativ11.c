#include <stdio.h>

int main() {
	
	//declaracao de variaveis
    float salario, imposto;
    
    //entrada de dados
    printf("Digite o salario do funcionario: ");
    scanf("%f", &salario);
    
    //processamento e saida

    imposto = salario * 0.05;

    printf("O imposto de renda a ser pago e: R$ %.2f\n", imposto);
    return 0;
}

