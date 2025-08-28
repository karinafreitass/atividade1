#include <stdio.h>

int main() {
	
	//declaracao de variaveis
    int anoNasc, anoAtual, idade, semanas;
    
    //entrada de dados
    printf("Digite o ano de nascimento: ");
    scanf("%d", &anoNasc);
    printf("Digite o ano atual: ");
    scanf("%d", &anoAtual);
    
    //processamento e saida

    idade = anoAtual - anoNasc;
    semanas = idade * 52;

    printf("Idade: %d anos\n", idade);
    printf("Idade em semanas: %d semanas\n", semanas);
    return 0;
}

