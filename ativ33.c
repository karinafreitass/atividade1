#include <stdio.h>
#include <stdlib.h>
#include <math.h> 

int main() {
	
	//declaracao de variaveis
    float alturaDegrau, alturaDesejada;
    int degrausNecessarios;
    
    //entrada de dados

    printf("Digite a altura de cada degrau (em metros): ");
    scanf("%f", &alturaDegrau);

    printf("Digite a altura que deseja alcancar (em metros): ");
    scanf("%f", &alturaDesejada);
    
    //processamento e saida

    // Usa ceil() para arredondar para cima, pois não é possível subir uma fração de degrau.
    degrausNecessarios = ceil(alturaDesejada / alturaDegrau);

    printf("\nSerao necessarios %d degraus para atingir o objetivo.\n", degrausNecessarios);

    return 0;
}
