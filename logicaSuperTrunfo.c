// Jogo de Cartas: SUPER TRUNFO
// NÍVEL MESTRE  

#include <stdio.h>

int main() {

    // CARTA UM
    char estadoUm[10];
    char codigoCartaUm[3];
    char nomeCidadeUm[50];
    unsigned long int populacaoUm;
    float areaUm;
    float pibUm;
    int ptsTuristicosUm;

    // CARTA DOIS
    char estado2[10];
    char codigoCarta2[3];
    char nomeCidade2[50];
    unsigned long int populacao2;
    float area2;
    float pib2;
    int ptsTuristicos2;

    // VARIAVÉIS ADICIONAIS
    float densidadeUm, pibCapitaUm, densidadeDois, pibCapitaDois;
    float superpoderUm, superpoderDois;

    printf("PRIMEIRA RODADA - CARTA UM");

    printf("\nEstado: ");
    scanf("%s", &estadoUm);

    printf("\nCódigo da carta: ");
    scanf("%s", &codigoCartaUm);

    printf("\nNome da cidade: ");
    scanf("%s", &nomeCidadeUm);

    printf("\nPopulação: ");
    scanf("%d", &populacaoUm);

    printf("\nÁrea em KM: ");
    scanf("%f", &areaUm);

    printf("\nPib: ");
    scanf("%f", &pibUm);

    printf("\nPontos Turisticos: ");
    scanf("%d", &ptsTuristicosUm);

    printf("\n\nSEGUNDA RODADA - CARTA DOIS");

    printf("\nEstado: ");
    scanf("%s", &estado2);

    printf("\nCódigo da carta: ");
    scanf("%s", &codigoCarta2);

    printf("\nNome da cidade: ");
    scanf("%s", &nomeCidade2);

    printf("\nPopulação: ");
    scanf("%d", &populacao2);

    printf("\nÁrea em KM: ");
    scanf("%f", &area2);

    printf("\nPib: ");
    scanf("%f", &pib2);

    printf("\nPontos Turisticos: ");
    scanf("%d", &ptsTuristicos2);

    densidadeUm = populacaoUm/areaUm;
    pibCapitaUm = pibUm/populacaoUm;

    densidadeDois = populacao2/area2;
    pibCapitaDois = pib2/populacao2;

    // Calculando os poderes
    superpoderUm = populacaoUm + areaUm + pibUm + ptsTuristicosUm + pibCapitaUm + (1/densidadeUm);
    superpoderDois = populacao2 + area2 + pib2 + ptsTuristicos2 + pibCapitaDois + (1/densidadeDois);


    printf("\nCARTAS NA MESA!");
    
    printf("\nCARTA UM\nEstado: %s\nCódigo da carta: %s\nNome da cidade: %s\nPopulação: %d\nÁrea em KM: %f\nPIB: %f\nPontos Turísticos: %d\n\nDENSIDADE GEOGRÁFICA: %f\nPIB POR CAPITA: %f\nSuper poder da carta 1: %2f\n", estadoUm, codigoCartaUm, nomeCidadeUm, populacaoUm, areaUm, pibUm, ptsTuristicosUm, densidadeUm, pibCapitaUm, superpoderUm);

    printf("\nCARTA DOIS\nEstado: %s\nCódigo da carta: %s\nNome da cidade: %s\nPopulação: %d\nÁrea em KM: %f\nPIB: %f\nPontos Turísticos: %d\n\nDENSIDADE GEOGRÁFICA: %f\nPIB POR CAPITA: %f\nSuper poder da carta dois: %2f\n", estado2, codigoCarta2, nomeCidade2, populacao2, area2, pib2, ptsTuristicos2, densidadeDois, pibCapitaDois, superpoderDois);

    printf("\nRESULTADO");

    if(populacaoUm > populacao2) {
        printf("\nPopulação da Carta Um: %d\nPopulação da Carta Dois: %d\n", populacaoUm, populacao2);
        printf("\nCarta um VENCEU!");
    } else if (populacao2 > populacaoUm) {
        printf("\nPopulação da Carta Um: %d\nPopulação da Carta Dois: %d\n", populacaoUm, populacao2);
        printf("\nCarta dois VENCEU!");
    } else {
        printf("\nEmpate!");
    };

    return 0;
}
