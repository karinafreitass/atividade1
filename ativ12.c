#include <stdio.h>

int main() {
	
	//declaracao de variaveis
    float salario, novoSalario;
    
    //entrada de dados
    printf("Digite o salario do funcionario: ");
    scanf("%f", &salario);
    
    //processamento e saida

    novoSalario = salario * 1.25;

    printf("O novo salario e: R$ %.2f\n", novoSalario);
    return 0;
}

