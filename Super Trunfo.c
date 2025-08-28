#include <stdio.h>
#include <string.h>

// Estrutura para armazenar os dados de uma carta
struct Carta {
    char estado[20];
    char codigo[5];
    char cidade[30];
    int populacao;
    float area;
    float pib;
    int pontosTuristicos;
    float densidade;
};

// Função para cadastrar uma carta
struct Carta cadastrarCarta() {
    struct Carta c;

    printf("\n=== Cadastro de Carta ===\n");
    printf("Estado: ");
    scanf(" %[^\n]", c.estado);
    printf("Código da carta: ");
    scanf(" %[^\n]", c.codigo);
    printf("Cidade: ");
    scanf(" %[^\n]", c.cidade);
    printf("População: ");
    scanf("%d", &c.populacao);
    printf("Área (km²): ");
    scanf("%f", &c.area);
    printf("PIB (em bilhões): ");
    scanf("%f", &c.pib);
    printf("Número de pontos turísticos: ");
    scanf("%d", &c.pontosTuristicos);

    // cálculo da densidade
    c.densidade = c.populacao / c.area;

    return c;
}

// Função para exibir os dados de uma carta
void exibirCarta(struct Carta c) {
    printf("\n📍 Carta %s - %s/%s\n", c.codigo, c.cidade, c.estado);
    printf("População: %d\n", c.populacao);
    printf("Área: %.2f km²\n", c.area);
    printf("PIB: %.2f bilhões\n", c.pib);
    printf("Pontos turísticos: %d\n", c.pontosTuristicos);
    printf("Densidade populacional: %.2f hab/km²\n", c.densidade);
}

int main() {
    struct Carta carta1, carta2;

    // Cadastro
    carta1 = cadastrarCarta();
    carta2 = cadastrarCarta();

    // Exibição
    printf("\n=== CARTAS CADASTRADAS ===\n");
    exibirCarta(carta1);
    exibirCarta(carta2);

    // Comparação - exemplo: População
    printf("\n=== COMPARAÇÃO: POPULAÇÃO ===\n");
    if (carta1.populacao > carta2.populacao) {
        printf("Vencedora: Carta %s (%s)\n", carta1.codigo, carta1.cidade);
    } else if (carta2.populacao > carta1.populacao) {
        printf("Vencedora: Carta %s (%s)\n", carta2.codigo, carta2.cidade);
    } else {
        printf("Empate! Ambas têm a mesma população.\n");
    }

    // Outro exemplo: densidade populacional (menor vence)
    printf("\n=== COMPARAÇÃO: DENSIDADE POPULACIONAL ===\n");
    if (carta1.densidade < carta2.densidade) {
        printf("Vencedora: Carta %s (%s)\n", carta1.codigo, carta1.cidade);
    } else if (carta2.densidade < carta1.densidade) {
        printf("Vencedora: Carta %s (%s)\n", carta2.codigo, carta2.cidade);
    } else {
        printf("Empate! Ambas têm a mesma densidade.\n");
    }

    return 0;
}
// Compilação: gcc -o cartas Novo(a) Documento de Texto.c