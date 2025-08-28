#include <stdio.h>

int main() {
	
	//declaracao de variaveis
    float p1, p2, p3, p4, p5, pagamento, total, troco;
    
    //entrada de dados

    printf("Digite o valor do produto 1: ");
    scanf("%f", &p1);
    printf("Digite o valor do produto 2: ");
    scanf("%f", &p2);
    printf("Digite o valor do produto 3: ");
    scanf("%f", &p3);
    printf("Digite o valor do produto 4: ");
    scanf("%f", &p4);
    printf("Digite o valor do produto 5: ");
    scanf("%f", &p5);
    
    //processamento e saida

    total = p1 + p2 + p3 + p4 + p5;

    printf("Digite o valor do pagamento: ");
    scanf("%f", &pagamento);

    troco = pagamento - total;

    printf("Troco a ser devolvido: R$ %.2f\n", troco);
    return 0;
}

