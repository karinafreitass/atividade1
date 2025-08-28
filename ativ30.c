#include <stdio.h>

int main() {
	
	//declaracao de variaveis
    float custoFabrica, impostos, custoComImpostos, distribuidor, custoFinal;
    
    //entrada de dados

    printf("Digite o custo de fabrica do carro: ");
    scanf("%f", &custoFabrica);
    
    //processamento e saida

    impostos = custoFabrica * 0.45;
    custoComImpostos = custoFabrica + impostos;
    distribuidor = custoComImpostos * 0.28;
    custoFinal = custoComImpostos + distribuidor;

    printf("O custo ao consumidor e: R$ %.2f\n", custoFinal);
    return 0;
}

