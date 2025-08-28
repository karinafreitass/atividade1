#include <stdio.h>

int main() {
	
	//declaracao de variaveis
    float n1, n2, p1, p2, media;
    
    //entrada de dados
    printf("Digite a primeira nota e seu peso: ");
    scanf("%f %f", &n1, &p1);
    printf("Digite a segunda nota e seu peso: ");
    scanf("%f %f", &n2, &p2);
    
    //processamento e saida 

    media = (n1*p1 + n2*p2) / (p1 + p2);

    printf("A media ponderada e: %.2f\n", media);
    return 0;
}

