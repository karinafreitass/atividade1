#include <stdio.h>
#include <stdlib.h>

int main() {
	
	//declaracao de variaveis
    float salario, novoSalario;
    
    //entrada de dados

    printf("Digite o valor do salario: R$ ");
    scanf("%f", &salario);
    
    //processamento e saida

    novoSalario = salario * 1.37;

    printf("\nO novo salario com 37%% de aumento e: R$ %.2f\n", novoSalario);

    return 0;
}
