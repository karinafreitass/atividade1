#include <stdio.h>

int main() {
	
	//declaracao de variaveis
    float distancia, velocidade, tempo, vel_ms;
    
    //entrada de dados
    printf("Digite a distancia (km): ");
    scanf("%f", &distancia);
    printf("Digite a velocidade (km/h): ");
    scanf("%f", &velocidade);
    
    //processamento e saida

    tempo = distancia / velocidade;
    vel_ms = (velocidade * 1000) / 3600;

    printf("Tempo medio de viagem: %.2f horas\n", tempo);
    printf("Velocidade em m/s: %.2f\n", vel_ms);
    return 0;
}

