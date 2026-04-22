#include <stdio.h>

// Función recursiva para calcular C(n, k)
int combinatoria(int n, int k) {
    // Casos base: C(n, 0) = 1 y C(n, n) = 1
    if (k == 0 || k == n) {
        return 1;
    }
    // Paso recursivo usando la regla de Pascal
    return combinatoria(n - 1, k - 1) + combinatoria(n - 1, k);
}

int main() {
    int n = 4;
    int k = 2;
    int resultado = combinatoria(n, k);
    
    printf("C(%d, %d) = %d\n", n, k, resultado);
    return 0;
}