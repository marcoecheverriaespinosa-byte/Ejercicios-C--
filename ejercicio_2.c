#include <stdio.h>
#include <string.h>

int main() {
    int id;
    int stock, opcion;
    char nombre[50];
    float precio, ganancias = 0;

    int cantidadVenta, cantidadReabastecer;
    float descuento, precioFinal;

    
    printf("Ingrese ID del producto: ");
    scanf("%s", &id);

    printf("Ingrese nombre del producto: ");
    getchar(); 
    fgets(nombre, 50, stdin);

    printf("Ingrese cantidad en stock: ");
    scanf("%d", &stock);

    printf("Ingrese precio unitario: ");
    scanf("%f", &precio);

    do {
        printf("\n===== MENU =====\n");
        printf("1. Vender producto\n");
        printf("2. Reabastecer stock\n");
        printf("3. Consultar producto\n");
        printf("4. Ver ganancias\n");
        printf("5. Salir\n");
        printf("Seleccione una opcion: ");
        scanf("%d", &opcion);

        switch(opcion) {

            case 1:
                printf("Cantidad a vender: ");
                scanf("%d", &cantidadVenta);

                if (cantidadVenta <= 0) {
                    printf("Cantidad invalida\n");
                    break;
                }

                if (cantidadVenta > stock) {
                    printf("No hay suficiente stock\n");
                } else {
                    printf("Ingrese descuento (0 a 1): ");
                    scanf("%f", &descuento);

                    if (descuento < 0 || descuento > 1) {
                        printf("Descuento invalido\n");
                        break;
                    }

                    precioFinal = precio * (1 - descuento);

                    stock -= cantidadVenta;
                    ganancias += cantidadVenta * precioFinal;

                    printf("Venta realizada con exito\n");
                }
                break;

            case 2:
                printf("Cantidad a agregar: ");
                scanf("%d", &cantidadReabastecer);

                if (cantidadReabastecer > 0) {
                    stock += cantidadReabastecer;
                    printf("Stock actualizado\n");
                } else {
                    printf("Cantidad invalida\n");
                }
                break;

            case 3:
                printf("\n--- INFORMACION DEL PRODUCTO ---\n");
                printf("ID: %d\n", id);
                printf("Nombre: %s", nombre);
                printf("Stock: %d\n", stock);
                printf("Precio: %.2f\n", precio);
                break;

            case 4:
                printf("Ganancias totales: %.2f\n", ganancias);
                break;

            case 5:
                printf("Saliendo del programa...\n");
                break;

            default:
                printf("Opcion invalida\n");
        }

    } while(opcion != 4);

    return 0;
}