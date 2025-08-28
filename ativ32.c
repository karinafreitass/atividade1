#include <stdio.h>
#include <stdlib.h>

int main() {
	
	//declaracao de variaveis
    int anoNascimento, anoAtual, idadeAtual, idadeEm2028;
    
    //entrada de dados

    printf("Digite o ano de nascimento: ");
    scanf("%d", &anoNascimento);

    printf("Digite o ano atual: ");
    scanf("%d", &anoAtual);
    
    //processamento e saida

    idadeAtual = anoAtual - anoNascimento;
    idadeEm2028 = 2028 - anoNascimento;

    printf("\nA idade atual da pessoa e: %d anos.\n", idadeAtual);
    printf("Em 2028, a pessoa tera: %d anos.\n", idadeEm2028);

    return 0;
}
