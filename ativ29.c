#include <stdio.h>

int main() {
	
	//declaracao de variaveis
    float custo, percentual, venda;
    
    //entrada de dados
    printf("Digite o preco de custo: ");
    scanf("%f", &custo);
    printf("Digite o percentual de acrescimo: ");
    scanf("%f", &percentual);
    
    //processamento e saida

    venda = custo + (custo * percentual / 100);

    printf("O preco de venda e: R$ %.2f\n", venda);
    return 0;
}

