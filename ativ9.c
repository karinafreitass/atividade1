#include <stdio.h>
#include <math.h>

int main() {
	
	//declaracao de variaveis
    int num;
    float raiz, quadrado;
    
    //entrada de dados
    printf("Digite um numero inteiro: ");
    scanf("%d", &num);
    
    //processamento e saida

    raiz = sqrt(num);
    quadrado = pow(num, 2);

    printf("Raiz quadrada: %.2f\n", raiz);
    printf("Ao quadrado: %.2f\n", quadrado);
    return 0;
}

