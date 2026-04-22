#include <stdio.h>
#include <math.h>
#include <string.h>

void generar_tabla(int n, int filas[][3], int total_filas) {
    for (int i = 0; i < total_filas; i++) {
        for (int j = n - 1; j >= 0; j--) {
            filas[i][j] = (i >> (n - 1 - j)) & 1;
        }
    }
}

void mostrar_tabla(int n, int filas[][3], int salidas[], int total_filas, char variables[]) {
    printf("\nTabla de Verdad:\n");
    for (int i = 0; i < n; i++) {
        printf(" %c ", variables[i]);
    }
    printf(" | S\n");
    printf("---------------------\n");
    for (int i = 0; i < total_filas; i++) {
        for (int j = 0; j < n; j++) {
            printf(" %d ", filas[i][j]);
        }
        printf(" | %d\n", salidas[i]);
    }
}

void construir_SOP(int n, int filas[][3], int salidas[], int total_filas, char variables[]) {
    printf("\nExpresión Booleana en forma SOP:\n");
    int primera = 1;
    for (int i = 0; i < total_filas; i++) {
        if (salidas[i] == 1) {
            if (!primera) printf(" OR\n");
            primera = 0;
            for (int j = 0; j < n; j++) {
                if (j > 0) printf(" AND ");
                if (filas[i][j] == 1) {
                    printf("%c", variables[j]);
                } else {
                    printf("NOT %c", variables[j]);
                }
            }
        }
    }
    if (primera) {
        printf("0 (ninguna salida es 1)\n");
    }
}

int main() {
    int n;
    printf("Ingrese el número de variables booleanas (2 o 3): ");
    scanf("%d", &n);

    if (n < 2 || n > 3) {
        printf("Error: Solo se permite 2 o 3 variables.\n");
        return 1;
    }

    char variables[] = {'A', 'B', 'C'};
    int total_filas = pow(2, n);
    int filas[8][3];     // máximo 8 combinaciones
    int salidas[8];

    generar_tabla(n, filas, total_filas);

    printf("\nIngrese la salida (0 o 1) para cada combinación:\n");
    for (int i = 0; i < total_filas; i++) {
        printf("Fila %d: ", i + 1);
        for (int j = 0; j < n; j++) {
            printf("%c=%d ", variables[j], filas[i][j]);
        }
        printf("=> S: ");
        scanf("%d", &salidas[i]);
    }

    mostrar_tabla(n, filas, salidas, total_filas, variables);
    construir_SOP(n, filas, salidas, total_filas, variables);

    return 0;
}
