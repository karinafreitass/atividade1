#include <stdio.h>

int main() {
	
	//declaracao de variaveis
    float salarioMin, qtdKw, valorKw, valorTotal, valorDesconto;
    
    //entrada de dados
    printf("Digite o valor do salario minimo: ");
    scanf("%f", &salarioMin);
    printf("Digite a quantidade de kWh consumidos: ");
    scanf("%f", &qtdKw);
    
    //processamento e saida

    valorKw = salarioMin / 5;
    valorTotal = qtdKw * valorKw;
    valorDesconto = valorTotal * 0.85; // desconto de 15%

    printf("Valor de cada kWh: R$ %.2f\n", valorKw);
    printf("Valor total a pagar: R$ %.2f\n", valorTotal);
    printf("Valor com desconto de 15%%: R$ %.2f\n", valorDesconto);
    return 0;
}

