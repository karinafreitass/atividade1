#include <stdio.h>
#include <stdlib.h>
#include <math.h> 

int main() {
	
	//declaracao de variaveis
    float custoEspetaculo, precoConvite;
    int convitesCusto, convitesLucro;
    
    //entrada de dados

    printf("Digite o custo total do espetaculo: R$ ");
    scanf("%f", &custoEspetaculo);

    printf("Digite o preco de cada convite: R$ ");
    scanf("%f", &precoConvite);
    
    //processamento e saida

    convitesCusto = ceil(custoEspetaculo / precoConvite);
    convitesLucro = ceil((custoEspetaculo * 1.23) / precoConvite);

    printf("\nDevem ser vendidos %d convites para cobrir o custo.\n", convitesCusto);
    printf("Devem ser vendidos %d convites para obter 23%% de lucro.\n", convitesLucro);

    return 0;
}
