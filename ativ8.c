#include <stdio.h>

int main() {
	
	//declaracao de variaveis
    float salario, salarioMinimo, qtd;
    
    //entrada de dados
    printf("Digite o salario do funcionario: ");
    scanf("%f", &salario);
    printf("Digite o valor do salario minimo: ");
    scanf("%f", &salarioMinimo);
    
    //processamento e saida

    qtd = salario / salarioMinimo;

    printf("O funcionario ganha %.2f salarios minimos.\n", qtd);
    return 0;
}

