#include <stdio.h>

int main() {
	
	//declaracao de variaveis
    float a, b, c, d, e, f;
    float x, y;
    
    //entrada de dados

    printf("Digite os coeficientes a, b, c, d, e, f: ");
    scanf("%f %f %f %f %f %f", &a, &b, &c, &d, &e, &f);
    
    //processamento e saida

    x = (c*e - b*f) / (a*e - b*d);
    y = (a*f - c*d) / (a*e - b*d);

    printf("Valor de x = %.2f\n", x);
    printf("Valor de y = %.2f\n", y);
    return 0;
}

