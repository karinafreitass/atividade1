#include <stdio.h>
#include <stdlib.h>

int main() {
	
	//declaracao de variaveis
    int totalEleitores, votosCandidato1, votosCandidato2, votosNulos;
    float pCandidato1, pCandidato2, pNulos;
    
    //entrada de dados

    printf("Digite o numero total de eleitores: ");
    scanf("%d", &totalEleitores);

    printf("Digite o numero de votos do candidato 1: ");
    scanf("%d", &votosCandidato1);

    printf("Digite o numero de votos do candidato 2: ");
    scanf("%d", &votosCandidato2);
    
    //processamento e saida

    votosNulos = totalEleitores - (votosCandidato1 + votosCandidato2);

    pCandidato1 = ((float)votosCandidato1 / totalEleitores) * 100;
    pCandidato2 = ((float)votosCandidato2 / totalEleitores) * 100;
    pNulos = ((float)votosNulos / totalEleitores) * 100;

    printf("\n--- Resultado da Eleicao ---\n");
    printf("Percentual de votos do Candidato 1: %.2f%%\n", pCandidato1);
    printf("Percentual de votos do Candidato 2: %.2f%%\n", pCandidato2);
    printf("Percentual de votos nulos: %.2f%%\n", pNulos);

    return 0;
}
