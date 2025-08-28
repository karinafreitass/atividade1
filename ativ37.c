#include <stdio.h>
#include <stdlib.h>

int main() {
	
	//declaracao de variaveis
    float tempoGasto, velocidadeMedia, distancia, litrosUsados;
    
    //entrada de dados

    printf("Digite o tempo gasto na viagem (em horas): ");
    scanf("%f", &tempoGasto);

    printf("Digite a velocidade media durante a viagem (em Km/h): ");
    scanf("%f", &velocidadeMedia);
    
    //processamento e saida

    distancia = tempoGasto * velocidadeMedia;
    litrosUsados = distancia / 12.0;

    printf("\nA distancia percorrida foi de %.2f Km.\n", distancia);
    printf("A quantidade de combustivel utilizada foi de %.2f litros.\n", litrosUsados);

    return 0;
}
