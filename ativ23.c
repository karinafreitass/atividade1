#include <stdio.h>

int main() {
	
	//declaracao de variaveis
    float valor, novoValor;
    
    //entrada de dados
    printf("Digite o valor do produto: ");
    scanf("%f", &valor);
    
    //processamento e saida

    novoValor = valor * 0.91;

    printf("O novo valor com 9%% de desconto e: R$ %.2f\n", novoValor);
    return 0;
}

