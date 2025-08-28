#include <stdio.h>

int main() {
	
	//declaracao de variaveis
    int num, i;
    
    //entrada de dados
    printf("Digite um numero inteiro: ");
    scanf("%d", &num);
    
    //processamento e saida

    printf("Tabuada do %d:\n", num);
    for(i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", num, i, num*i);
    }
    return 0;
}

