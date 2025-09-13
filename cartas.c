#include <stdio.h> // Inclui a biblioteca padrão de entrada e saída. Essencial para usar funções como printf e scanf.

int main() {
    // --- Declaração de Variáveis para a Carta 1 ---
    // Usamos 'char' para texto, como nomes.
    char nome1[50];
    char estado1[3];
    int codigo1;
    // 'unsigned long int' é usado para a população, pois pode armazenar números muito grandes
    // e não precisa de valores negativos (já que a população não pode ser negativa).
    unsigned long int populacao1;
    // 'long long int' é ideal para valores grandes de área e PIB, que podem exceder
    // o limite de um 'int' ou 'long int' padrão.
    long long int area1;
    long long int pib1;
    int pontosTuristicos1;

    // --- Declaração de Variáveis para a Carta 2 ---
    // Repetimos as mesmas declarações para a segunda carta.
    char nome2[50];
    char estado2[3];
    int codigo2;
    unsigned long int populacao2;
    long long int area2;
    long long int pib2;
    int pontosTuristicos2;
    
    // --- Declaração de Variáveis para Cálculos e Resultados ---
    // 'float' é usado para valores que terão casas decimais, como densidade e PIB per capita.
    float densidade1, pibPerCapita1;
    float densidade2, pibPerCapita2;
    // O Super Poder também é um float para acomodar o resultado de uma soma de tipos diferentes.
    float superPoder1, superPoder2;

    // --- Seção de Entrada de Dados para a Carta 1 ---
    printf("--- Cadastro da Carta 1 ---\n");
    // scanf é usado para ler a entrada do usuário e armazená-la nas variáveis.
    // %s para strings, %d para inteiros, %lu para unsigned long int, %lld para long long int.
    printf("Nome da Cidade: ");
    scanf("%s", nome1);
    printf("Estado (sigla): ");
    scanf("%s", estado1);
    printf("Codigo: ");
    scanf("%d", &codigo1);
    printf("Populacao: ");
    scanf("%lu", &populacao1);
    printf("Area (km2): ");
    scanf("%lld", &area1);
    printf("PIB (R$): ");
    scanf("%lld", &pib1);
    printf("Pontos Turisticos: ");
    scanf("%d", &pontosTuristicos1);

    // --- Seção de Entrada de Dados para a Carta 2 ---
    printf("\n--- Cadastro da Carta 2 ---\n");
    printf("Nome da Cidade: ");
    scanf("%s", nome2);
    printf("Estado (sigla): ");
    scanf("%s", estado2);
    printf("Codigo: ");
    scanf("%d", &codigo2);
    printf("Populacao: ");
    scanf("%lu", &populacao2);
    printf("Area (km2): ");
    scanf("%lld", &area2);
    printf("PIB (R$): ");
    scanf("%lld", &pib2);
    printf("Pontos Turisticos: ");
    scanf("%d", &pontosTuristicos2);

    // --- Cálculos para a Carta 1 ---
    // O (float) antes das variáveis é um "cast" ou "conversão de tipo".
    // Ele converte temporariamente os valores para 'float' antes da divisão,
    // garantindo que o resultado tenha casas decimais e não seja um número inteiro truncado.
    densidade1 = (float)populacao1 / area1;
    pibPerCapita1 = (float)pib1 / populacao1;
    
    // --- Cálculos para a Carta 2 ---
    densidade2 = (float)populacao2 / area2;
    pibPerCapita2 = (float)pib2 / populacao2;

    // --- Cálculo do Super Poder para a Carta 1 ---
    // O Super Poder soma todos os atributos. Note o 'cast' para (float) em cada variável
    // para garantir que a soma seja calculada com precisão.
    // A lógica para densidade populacional é 'quanto menor, melhor', então somamos o inverso
    // do valor (1.0 / densidade) para que um valor baixo de densidade resulte em um valor alto para o super poder.
    superPoder1 = (float)populacao1 + (float)area1 + (float)pib1 + (float)pontosTuristicos1 + pibPerCapita1 + (1.0 / densidade1);
    
    // --- Cálculo do Super Poder para a Carta 2 ---
    superPoder2 = (float)populacao2 + (float)area2 + (float)pib2 + (float)pontosTuristicos2 + pibPerCapita2 + (1.0 / densidade2);

    // --- Exibição de Dados Finais da Carta 1 ---
    printf("\n--- Dados da Carta 1 ---\n");
    // %lu e %lld são usados novamente para exibir os valores corretamente.
    // %.2f formata o float para exibir apenas duas casas decimais.
    printf("Nome da Cidade: %s\n", nome1);
    printf("Estado: %s\n", estado1);
    printf("Codigo: %d\n", codigo1);
    printf("Populacao: %lu\n", populacao1);
    printf("Area: %lld km2\n", area1);
    printf("PIB: R$ %lld\n", pib1);
    printf("Pontos Turisticos: %d\n", pontosTuristicos1);
    printf("Densidade Populacional: %.2f hab/km2\n", densidade1);
    printf("PIB per Capita: R$ %.2f\n", pibPerCapita1);
    printf("Super Poder: %.2f\n", superPoder1);

    // --- Exibição de Dados Finais da Carta 2 ---
    printf("\n--- Dados da Carta 2 ---\n");
    printf("Nome da Cidade: %s\n", nome2);
    printf("Estado: %s\n", estado2);
    printf("Codigo: %d\n", codigo2);
    printf("Populacao: %lu\n", populacao2);
    printf("Area: %lld km2\n", area2);
    printf("PIB: R$ %lld\n", pib2);
    printf("Pontos Turisticos: %d\n", pontosTuristicos2);
    printf("Densidade Populacional: %.2f hab/km2\n", densidade2);
    printf("PIB per Capita: R$ %.2f\n", pibPerCapita2);
    printf("Super Poder: %.2f\n", superPoder2);

    // --- Lógica da Batalha: Comparação de Atributos ---
    printf("\n--- Resultados da Batalha ---\n");
    
    // As estruturas if-else-if são usadas para verificar qual carta venceu ou se houve empate.
    // A condição 'if' verifica se a Carta 1 venceu.
    // A condição 'else if' verifica se a Carta 2 venceu.
    // O 'else' final lida com a situação de empate.
    printf("Populacao: ");
    if (populacao1 > populacao2) {
        printf("Carta 1 venceu com %lu habitantes.\n", populacao1);
    } else if (populacao2 > populacao1) {
        printf("Carta 2 venceu com %lu habitantes.\n", populacao2);
    } else {
        printf("Empate! Ambas tem %lu habitantes.\n", populacao1);
    }

    printf("Area: ");
    if (area1 > area2) {
        printf("Carta 1 venceu com %lld km2.\n", area1);
    } else if (area2 > area1) {
        printf("Carta 2 venceu com %lld km2.\n", area2);
    } else {
        printf("Empate! Ambas tem %lld km2.\n", area1);
    }

    printf("PIB: ");
    if (pib1 > pib2) {
        printf("Carta 1 venceu com R$ %lld.\n", pib1);
    } else if (pib2 > pib1) {
        printf("Carta 2 venceu com R$ %lld.\n", pib2);
    } else {
        printf("Empate! Ambas tem R$ %lld.\n", pib1);
    }

    printf("Pontos Turisticos: ");
    if (pontosTuristicos1 > pontosTuristicos2) {
        printf("Carta 1 venceu com %d pontos turisticos.\n", pontosTuristicos1);
    } else if (pontosTuristicos2 > pontosTuristicos1) {
        printf("Carta 2 venceu com %d pontos turisticos.\n", pontosTuristicos2);
    } else {
        printf("Empate! Ambas tem %d pontos turisticos.\n", pontosTuristicos1);
    }

    // A regra para a densidade é diferente: a menor densidade vence, então a condição de vitória é (<).
    printf("Densidade Populacional: ");
    if (densidade1 < densidade2) { 
        printf("Carta 1 venceu com %.2f hab/km2.\n", densidade1);
    } else if (densidade2 < densidade1) {
        printf("Carta 2 venceu com %.2f hab/km2.\n", densidade2);
    } else {
        printf("Empate! Ambas tem %.2f hab/km2.\n", densidade1);
    }

    printf("PIB per Capita: ");
    if (pibPerCapita1 > pibPerCapita2) {
        printf("Carta 1 venceu com R$ %.2f.\n", pibPerCapita1);
    } else if (pibPerCapita2 > pibPerCapita1) {
        printf("Carta 2 venceu com R$ %.2f.\n", pibPerCapita2);
    } else {
        printf("Empate! Ambas tem R$ %.2f.\n", pibPerCapita1);
    }

    printf("Super Poder: ");
    if (superPoder1 > superPoder2) {
        printf("Carta 1 venceu com %.2f.\n", superPoder1);
    } else if (superPoder2 > superPoder1) {
        printf("Carta 2 venceu com %.2f.\n", superPoder2);
    } else {
        printf("Empate! Ambas tem %.2f.\n", superPoder1);
    }
    system("pause"); // Pausa o programa para que o usuário possa ver os resultados antes de fechar a janela.
    return 0; // Indica que o programa terminou com sucesso.
}