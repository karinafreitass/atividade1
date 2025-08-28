#include <stdio.h>

int main() {
	
	//declaracao de variaveis
    float largura, comprimento, area;
    
    //entrada de dados
    printf("Digite a largura do lote: ");
    scanf("%f", &largura);
    printf("Digite o comprimento do lote: ");
    scanf("%f", &comprimento);
    
    //processamento e saida

    area = largura * comprimento;

    printf("A area do lote eh: %.2f m2\n", area);
    return 0;
}

