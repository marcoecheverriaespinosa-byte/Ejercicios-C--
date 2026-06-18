#include <stdio.h>

// Máximo número de vacas y peso para este ejemplo (puedes aumentar si deseas)
#define MAX_VACAS 100
#define MAX_PESO 1000

int max(int a, int b) {
    return (a > b) ? a : b;
}

int main() {
    int n, W;
    int peso[MAX_VACAS], leche[MAX_VACAS];
    int dp[MAX_VACAS + 1][MAX_PESO + 1];

    // Entrada
    printf("Ingrese el número de vacas disponibles: ");
    scanf("%d", &n);
    printf("Ingrese el peso máximo que puede cargar el camión: ");
    scanf("%d", &W);

    for (int i = 0; i < n; i++) {
        printf("Peso de la vaca %d: ", i + 1);
        scanf("%d", &peso[i]);
        printf("Producción de leche de la vaca %d: ", i + 1);
        scanf("%d", &leche[i]);
    }

    // Algoritmo de programación dinámica
    for (int i = 0; i <= n; i++) {
        for (int w = 0; w <= W; w++) {
            if (i == 0 || w == 0) {
                dp[i][w] = 0;
            } else if (peso[i - 1] <= w) {
                dp[i][w] = max(dp[i - 1][w],
                               dp[i - 1][w - peso[i - 1]] + leche[i - 1]);
            } else {
                dp[i][w] = dp[i - 1][w];
            }
        }
    }

    // Resultado
    printf("\nLa máxima producción de leche posible es: %d litros\n", dp[n][W]);

    // Mostrar vacas seleccionadas
    printf("Vacas seleccionadas:\n");
    int w = W;
    for (int i = n; i > 0 && w > 0; i--) {
        if (dp[i][w] != dp[i - 1][w]) {
            printf(" - Vaca %d (peso: %d, leche: %d)\n", i, peso[i - 1], leche[i - 1]);
            w -= peso[i - 1];
        }
    }

    return 0;
}
 