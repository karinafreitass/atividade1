#include <stdio.h>

int main() {
	
	//declaracao de variaveis
    int num1, num2;
    float divisao;
    
    //entrada de dados
    printf("Digite dois numeros inteiros: ");
    scanf("%d %d", &num1, &num2);
    
    //processamento e saida

    divisao = (float) num1 / num2;

    printf("A divisao e: %.2f\n", divisao);
    return 0;
}

