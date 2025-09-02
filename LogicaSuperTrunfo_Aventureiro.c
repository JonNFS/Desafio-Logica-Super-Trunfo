#include <stdio.h>

int main() {
    char estado1[3], codigo1[6], nome1[30];
    int populacao1, pontos1;
    float area1, pib1;

    char estado2[3], codigo2[6], nome2[30];
    int populacao2, pontos2;
    float area2, pib2;

    int opcao;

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

    printf("\nEscolha o atributo para comparar:\n");
    printf("1 - Populacao\n");
    printf("2 - Area\n");
    printf("3 - PIB\n");
    printf("4 - Pontos Turisticos\n");
    scanf("%d", &opcao);

    switch(opcao) {
        case 1:
            if (populacao1 > populacao2)
                printf("Vencedora: %s (Populacao: %d)\n", nome1, populacao1);
            else if (populacao2 > populacao1)
                printf("Vencedora: %s (Populacao: %d)\n", nome2, populacao2);
            else
                printf("Empate!\n");
            break;
        case 2:
            if (area1 > area2)
                printf("Vencedora: %s (Area: %.2f)\n", nome1, area1);
            else if (area2 > area1)
                printf("Vencedora: %s (Area: %.2f)\n", nome2, area2);
            else
                printf("Empate!\n");
            break;
        case 3:
            if (pib1 > pib2)
                printf("Vencedora: %s (PIB: %.2f)\n", nome1, pib1);
            else if (pib2 > pib1)
                printf("Vencedora: %s (PIB: %.2f)\n", nome2, pib2);
            else
                printf("Empate!\n");
            break;
        case 4:
            if (pontos1 > pontos2)
                printf("Vencedora: %s (Pontos Turisticos: %d)\n", nome1, pontos1);
            else if (pontos2 > pontos1)
                printf("Vencedora: %s (Pontos Turisticos: %d)\n", nome2, pontos2);
            else
                printf("Empate!\n");
            break;
        default:
            printf("Opcao invalida!\n");
    }

    return 0;
}
