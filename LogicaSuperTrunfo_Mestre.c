#include <stdio.h>

int main() {
    char estado1[3], codigo1[6], nome1[30];
    int populacao1, pontos1;
    float area1, pib1;

    char estado2[3], codigo2[6], nome2[30];
    int populacao2, pontos2;
    float area2, pib2;

    int opcao1, opcao2;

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

    printf("\nEscolha dois atributos para comparar:\n");
    printf("1 - Populacao\n");
    printf("2 - Area\n");
    printf("3 - PIB\n");
    printf("4 - Pontos Turisticos\n");
    printf("Primeira escolha: ");
    scanf("%d", &opcao1);
    printf("Segunda escolha: ");
    scanf("%d", &opcao2);

    int pontosCarta1 = 0, pontosCarta2 = 0;

    int valor1, valor2;

    valor1 = (opcao1 == 1) ? populacao1 : (opcao1 == 2) ? (int)area1 : (opcao1 == 3) ? (int)pib1 : pontos1;
    valor2 = (opcao1 == 1) ? populacao2 : (opcao1 == 2) ? (int)area2 : (opcao1 == 3) ? (int)pib2 : pontos2;

    (valor1 > valor2) ? pontosCarta1++ : (valor2 > valor1) ? pontosCarta2++ : 0;

    valor1 = (opcao2 == 1) ? populacao1 : (opcao2 == 2) ? (int)area1 : (opcao2 == 3) ? (int)pib1 : pontos1;
    valor2 = (opcao2 == 1) ? populacao2 : (opcao2 == 2) ? (int)area2 : (opcao2 == 3) ? (int)pib2 : pontos2;

    (valor1 > valor2) ? pontosCarta1++ : (valor2 > valor1) ? pontosCarta2++ : 0;

    printf("\nResultado final:\n");
    if (pontosCarta1 > pontosCarta2)
        printf("Carta vencedora: %s\n", nome1);
    else if (pontosCarta2 > pontosCarta1)
        printf("Carta vencedora: %s\n", nome2);
    else
        printf("Empate entre as cartas!\n");

    return 0;
}
