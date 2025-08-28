#include <stdio.h>

int main() {
	
	//declaracao de variaveis
    float valor, prestacao;
    
    //entrada de dados
    printf("Digite o valor da compra: ");
    scanf("%f", &valor);
    
    //processamento e saida

    prestacao = valor / 5;

    printf("Valor de cada prestacao: R$ %.2f\n", prestacao);
    return 0;
}

