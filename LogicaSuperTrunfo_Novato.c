#include <stdio.h>

int main() {
    char estado1[3], codigo1[6], nome1[30];
    int populacao1, pontos1;
    float area1, pib1;

    char estado2[3], codigo2[6], nome2[30];
    int populacao2, pontos2;
    float area2, pib2;

    printf("Cadastro da primeira carta:\n");
    printf("Estado: ");
    scanf("%s", estado1);
    printf("Codigo: ");
    scanf("%s", codigo1);
    printf("Nome da cidade: ");
    scanf("%s", nome1);
    printf("Populacao: ");
    scanf("%d", &populacao1);
    printf("Area: ");
    scanf("%f", &area1);
    printf("PIB: ");
    scanf("%f", &pib1);
    printf("Pontos turisticos: ");
    scanf("%d", &pontos1);

    printf("\nCadastro da segunda carta:\n");
    printf("Estado: ");
    scanf("%s", estado2);
    printf("Codigo: ");
    scanf("%s", codigo2);
    printf("Nome da cidade: ");
    scanf("%s", nome2);
    printf("Populacao: ");
    scanf("%d", &populacao2);
    printf("Area: ");
    scanf("%f", &area2);
    printf("PIB: ");
    scanf("%f", &pib2);
    printf("Pontos turisticos: ");
    scanf("%d", &pontos2);

    printf("\nComparando cartas pelo atributo Populacao...\n");
    if (populacao1 > populacao2) {
        printf("Carta vencedora: %s com populacao %d\n", nome1, populacao1);
    } else if (populacao2 > populacao1) {
        printf("Carta vencedora: %s com populacao %d\n", nome2, populacao2);
    } else {
        printf("Empate! Ambas cidades possuem populacao igual.\n");
    }

    return 0;
}
