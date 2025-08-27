#include <stdio.h>

int main() {
    // carta 1
    char cidade1[] = "São Paulo";
    int populacao1 = 12300000;
    float area1 = 1521.11;
    float pib1 = 2300.5;
    int pontos1 = 58;
    float densidade1 = populacao1 / area1;

    // carta 2
    char cidade2[] = "Uberlândia";
    int populacao2 = 713000;
    float area2 = 4115.0;
    float pib2 = 45.0;
    int pontos2 = 25;
    float densidade2 = populacao2 / area2;

    
    int atributo1, atributo2;
    float valor1a1, valor1a2;
    float valor2a1, valor2a2;
    float soma1, soma2;

     printf("Escolha o PRIMEIRO atributo:\n");
    printf("1 - População\n2 - Área\n3 - PIB\n4 - Pontos Turísticos\n5 - Densidade Demográfica\n");
    scanf("%d", &atributo1);

    printf("Escolha o SEGUNDO atributo (diferente do primeiro):\n");
    scanf("%d", &atributo2);

    if (atributo1 == atributo2) {
        printf("Erro: os atributos devem ser diferentes.\n");
        return 0;
    }
  if (atributo1 == 1) {
        valor1a1 = populacao1;
        valor2a1 = populacao2;
    } else if (atributo1 == 2) {
        valor1a1 = area1;
        valor2a1 = area2;
    } else if (atributo1 == 3) {
        valor1a1 = pib1;
        valor2a1 = pib2;
    } else if (atributo1 == 4) {
        valor1a1 = pontos1;
        valor2a1 = pontos2;
    } else if (atributo1 == 5) {
        valor1a1 = densidade1;
        valor2a1 = densidade2;
    }

    if (atributo2 == 1) {
        valor1a2 = populacao1;
        valor2a2 = populacao2;
    } else if (atributo2 == 2) {
        valor1a2 = area1;
        valor2a2 = area2;
    } else if (atributo2 == 3) {
        valor1a2 = pib1;
        valor2a2 = pib2;
    } else if (atributo2 == 4) {
        valor1a2 = pontos1;
        valor2a2 = pontos2;
    } else if (atributo2 == 5) {
        valor1a2 = densidade1;
        valor2a2 = densidade2;
    }

       printf("\nComparando as cidades:\n");
    printf("Cidade 1: %s\n", cidade1);
    printf("Cidade 2: %s\n", cidade2);
    printf("Atributo %d: %.2f x %.2f\n", atributo1, valor1a1, valor2a1);
    printf("Atributo %d: %.2f x %.2f\n", atributo2, valor1a2, valor2a2);

      int pontos_carta1 = 0;
    int pontos_carta2 = 0;

    if (atributo1 == 5) {
        if (valor1a1 < valor2a1) pontos_carta1++;
        else if (valor2a1 < valor1a1) pontos_carta2++;
    } else {
        if (valor1a1 > valor2a1) pontos_carta1++;
        else if (valor2a1 > valor1a1) pontos_carta2++;
    }

    if (atributo2 == 5) {
        if (valor1a2 < valor2a2) pontos_carta1++;
        else if (valor2a2 < valor1a2) pontos_carta2++;
    } else {
        if (valor1a2 > valor2a2) pontos_carta1++;
        else if (valor2a2 > valor1a2) pontos_carta2++;
    }

      soma1 = valor1a1 + valor1a2;
    soma2 = valor2a1 + valor2a2;

    printf("\nSoma dos atributos:\n");
    printf("%s: %.2f\n", cidade1, soma1);
    printf("%s: %.2f\n", cidade2, soma2);

     if (soma1 > soma2) {
        printf("Resultado: A carta 1 (%s) venceu!\n", cidade1);
    } else if (soma2 > soma1) {
        printf("Resultado: A carta 2 (%s) venceu!\n", cidade2);
    } else {
        printf("Resultado: Empate!\n");
    }

    return 0;
}

