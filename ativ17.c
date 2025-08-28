#include <stdio.h>

int main() {
	
	//declaracao de variaveis
    int q1, q2, q3;
    float v1, v2, v3, total;
    
    //entrada de dados

    printf("Digite a quantidade e o valor do produto 1: ");
    scanf("%d %f", &q1, &v1);
    printf("Digite a quantidade e o valor do produto 2: ");
    scanf("%d %f", &q2, &v2);
    printf("Digite a quantidade e o valor do produto 3: ");
    scanf("%d %f", &q3, &v3);
    
    //processamento e saida

    total = q1*v1 + q2*v2 + q3*v3;

    printf("O valor total da compra e: R$ %.2f\n", total);
    return 0;
}

