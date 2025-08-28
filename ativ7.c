#include <stdio.h>
#include <math.h>

int main() {
	
	//declaracao de variaveis
    float base, expoente, resultado;
    
    //entrada de dados
    printf("Digite a base e o expoente: ");
    scanf("%f %f", &base, &expoente);
    
    //processamento e saida

    resultado = pow(base, expoente);

    printf("Resultado: %.2f\n", resultado);
    return 0;
}

