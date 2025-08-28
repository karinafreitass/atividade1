#include <stdio.h>

int main() {
	
	//declaracao de variaveis
    int A, B, C, temp;
    
    //entrada de dados

    printf("Digite o valor de A: ");
    scanf("%d", &A);
    printf("Digite o valor de B: ");
    scanf("%d", &B);
    printf("Digite o valor de C: ");
    scanf("%d", &C);
    
    //processamento e saida

    temp = A;
    A = B;
    B = C;
    C = temp;

    printf("Agora A = %d, B = %d, C = %d\n", A, B, C);
    return 0;
}

