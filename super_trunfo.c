#include <stdio.h>

int main()
{
    // Definindo as variáveis para a primeira carta
    char estado1;
    char codigo1[5];  
    char cidade1[50]; 
    unsigned long int populacao1;
    float area1;
    float pib1;
    int pontosTuristicos1;

    // Definindo as variáveis para a segunda carta
    char estado2;
    char codigo2[5];  
    char cidade2[50]; 
    unsigned long int populacao2;
    float area2;
    float pib2;
    int pontosTuristicos2;

    // Variáveis para os cálculos de densidade populacional, PIB per capita e Super Poder
    float densidade1, pibPerCapita1, superPoder1;
    float densidade2, pibPerCapita2, superPoder2;

    // Entrada de dados para a primeira carta
    printf("Digite os dados para a Carta 1:\n");
    printf("Estado (A-H): ");
    scanf(" %c", &estado1); 
    printf("Código da Carta (ex: A01): ");
    scanf("%s", codigo1);
    printf("Nome da Cidade: ");
    scanf(" %[^\n]", cidade1); 
    printf("População: ");
    scanf("%lu", &populacao1);
    printf("Área (em km²): ");
    scanf("%f", &area1);
    printf("PIB (em bilhões de reais): ");
    scanf("%f", &pib1);
    printf("Número de Pontos Turísticos: ");
    scanf("%d", &pontosTuristicos1);

    // Cálculo da densidade populacional e PIB per capita para a Carta 1
    densidade1 = (float)populacao1 / area1;
    pibPerCapita1 = pib1 * 1000000000 / populacao1; 
    superPoder1 = (float)populacao1 + area1 + pib1 * 1000000000 + pontosTuristicos1 + (1 / densidade1) + pibPerCapita1;

    // Entrada de dados para a segunda carta
    printf("\nDigite os dados para a Carta 2:\n");
    printf("Estado (A-H): ");
    scanf(" %c", &estado2);
    printf("Código da Carta (ex: B02): ");
    scanf("%s", codigo2);
    printf("Nome da Cidade: ");
    scanf(" %[^\n]", cidade2);
    printf("População: ");
    scanf("%lu", &populacao2);
    printf("Área (em km²): ");
    scanf("%f", &area2);
    printf("PIB (em bilhões de reais): ");
    scanf("%f", &pib2);
    printf("Número de Pontos Turísticos: ");
    scanf("%d", &pontosTuristicos2);

    // Cálculo da densidade populacional e PIB per capita para a Carta 2
    densidade2 = (float)populacao2 / area2;
    pibPerCapita2 = pib2 * 1000000000 / populacao2;
    superPoder2 = (float)populacao2 + area2 + pib2 * 1000000000 + pontosTuristicos2 + (1 / densidade2) + pibPerCapita2;

    // Exibição dos resultados das comparações
    printf("\nComparação de Cartas:\n");
    printf("População: Carta 1 venceu (%d)\n", (populacao1 > populacao2));
    printf("Área: Carta 1 venceu (%d)\n", (area1 > area2));
    printf("PIB: Carta 1 venceu (%d)\n", (pib1 > pib2));
    printf("Pontos Turísticos: Carta 1 venceu (%d)\n", (pontosTuristicos1 > pontosTuristicos2));
    printf("Densidade Populacional: Carta 1 venceu (%d)\n", (densidade1 < densidade2));
    printf("PIB per Capita: Carta 1 venceu (%d)\n", (pibPerCapita1 > pibPerCapita2));
    printf("Super Poder: Carta 1 venceu (%d)\n", (superPoder1 > superPoder2));

    return 0;
}
