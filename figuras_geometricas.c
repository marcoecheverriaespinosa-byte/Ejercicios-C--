#include <stdio.h>

#define PI 3.14159265358979323846

int main() {
    int opcion, num_lados;
    double a, b, c, h, r, L, D, d, apotema;
    double resultado_perimetro, resultado_area;

    while (1) {
        printf("\n--- Calculadora de Figuras Geometricas ---\n");
        printf("0. Salir\n");
        printf("1. Triangulo\n");
        printf("2. Circulo\n");
        printf("3. Cuadrado\n");
        printf("4. Rectangulo\n");
        printf("5. Pentagono\n");
        printf("6. Rombo\n");
        printf("7. Romboide\n");
        printf("8. Trapecio\n");
        printf("9. Hexagono\n");
        printf("10. Poligono Regular (5 o mas lados)\n");
        printf("Escoja una opcion (0-10): ");
        scanf("%d", &opcion);
        while (getchar() != '\n'); // Limpiar buffer

        if (opcion == 0) {
            printf("Saliendo de la calculadora. ¡Hasta luego!\n");
            break;
        }

        switch (opcion) {
            case 1:
                printf("--- Triangulo ---\n");
                printf("Ingrese el lado a: "); scanf("%lf", &a);
                printf("Ingrese el lado b: "); scanf("%lf", &b);
                printf("Ingrese el lado c: "); scanf("%lf", &c);
                printf("Ingrese la altura (h) sobre la base b: "); scanf("%lf", &h);
                resultado_perimetro = a + b + c;
                resultado_area = (b * h) / 2.0;
                break;
            case 2:
                printf("--- Circulo ---\n");
                printf("Ingrese el radio (r): "); scanf("%lf", &r);
                resultado_perimetro = 2 * PI * r;
                resultado_area = PI * r * r;
                break;
            case 3:
                printf("--- Cuadrado ---\n");
                printf("Ingrese el lado (L): "); scanf("%lf", &L);
                resultado_perimetro = 4 * L;
                resultado_area = L * L;
                break;
            case 4:
                printf("--- Rectangulo ---\n");
                printf("Ingrese la base (b): "); scanf("%lf", &b);
                printf("Ingrese la altura (h): "); scanf("%lf", &h);
                resultado_perimetro = 2 * (b + h);
                resultado_area = b * h;
                break;
            case 5:
                printf("--- Pentagono ---\n");
                printf("Ingrese el lado (L): "); scanf("%lf", &L);
                printf("Ingrese la apotema (a): "); scanf("%lf", &apotema);
                resultado_perimetro = 5 * L;
                resultado_area = (resultado_perimetro * apotema) / 2.0;
                break;
            case 6:
                printf("--- Rombo ---\n");
                printf("Ingrese el lado (L): "); scanf("%lf", &L);
                printf("Ingrese la diagonal mayor (D): "); scanf("%lf", &D);
                printf("Ingrese la diagonal menor (d): "); scanf("%lf", &d);
                resultado_perimetro = 4 * L;
                resultado_area = (D * d) / 2.0;
                break;
            case 7:
                printf("--- Romboide ---\n");
                printf("Ingrese el lado a: "); scanf("%lf", &a);
                printf("Ingrese la base b: "); scanf("%lf", &b);
                printf("Ingrese la altura (h): "); scanf("%lf", &h);
                resultado_perimetro = 2 * (a + b);
                resultado_area = b * h;
                break;
            case 8:
                printf("--- Trapecio ---\n");
                printf("Ingrese el lado a: "); scanf("%lf", &a);
                printf("Ingrese el lado b: "); scanf("%lf", &b);
                printf("Ingrese el lado c: "); scanf("%lf", &c);
                printf("Ingrese la base mayor (D): "); scanf("%lf", &D);
                printf("Ingrese la altura (h): "); scanf("%lf", &h);
                resultado_perimetro = a + b + c + D;
                resultado_area = ((b + D) * h) / 2.0;
                break;
            case 9:
                printf("--- Hexagono ---\n");
                printf("Ingrese el lado (L): "); scanf("%lf", &L);
                printf("Ingrese la apotema (a): "); scanf("%lf", &apotema);
                resultado_perimetro = 6 * L;
                resultado_area = (resultado_perimetro * apotema) / 2.0;
                break;
            case 10:
                printf("--- Poligono Regular ---\n");
                printf("Ingrese el numero de lados: "); scanf("%d", &num_lados);
                printf("Ingrese el lado (L): "); scanf("%lf", &L);
                printf("Ingrese la apotema (a): "); scanf("%lf", &apotema);
                resultado_perimetro = num_lados * L;
                resultado_area = (resultado_perimetro * apotema) / 2.0;
                break;
            default:
                printf("Opcion invalida. Ingrese un numero del 0 al 10.\n");
                continue;
        }

        if (opcion >= 1 && opcion <= 10) {
            printf("Perimetro: %lf\n", resultado_perimetro);
            printf("Area: %lf\n", resultado_area);
        }
    }

    return 0;
}
