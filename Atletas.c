#include <stdio.h>

int main() {
    int natacion, ciclismo, carrera;
    int total;

    printf("Ingrese el tiempo de natacion (minutos): ");
    scanf("%d", &natacion);

    printf("Ingrese el tiempo de ciclismo (minutos): ");
    scanf("%d", &ciclismo);

    printf("Ingrese el tiempo de carrera (minutos): ");
    scanf("%d", &carrera);

    if (natacion < 0 || ciclismo < 0 || carrera < 0) {
        printf("\nError: Los tiempos no pueden ser negativos.\n");
        return 0;
    }

    total = natacion + ciclismo + carrera;

    printf("\nTiempo total: %d minutos\n", total);

    if (total <= 100) {
        printf("Nivel Excelente\n");
    } else if (total <= 140) {
        printf("Nivel Bueno\n");
    } else if (total <= 180) {
        printf("Nivel Regular\n");
    } else {
        printf("Fuera de tiempo\n");
    }

    return 0;
}
