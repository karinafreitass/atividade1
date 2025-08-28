#include <stdio.h>

int main() {
	
	//declaracao de variaveis
    float comprimento, largura, profundidade, volume, valor;
    
    //entrada de dados
    printf("Digite o comprimento da piscina (m): ");
    scanf("%f", &comprimento);
    printf("Digite a largura da piscina (m): ");
    scanf("%f", &largura);
    printf("Digite a profundidade da piscina (m): ");
    scanf("%f", &profundidade);
    
    //processamento e saida

    volume = comprimento * largura * profundidade; // m³
    valor = volume * 45.0;

    printf("Volume da piscina: %.2f m3\n", volume);
    printf("Valor da construcao: R$ %.2f\n", valor);
    return 0;
}

