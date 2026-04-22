#include <stdio.h>

int main() {

    char nombreCliente[50];
    int cedula;
    int telefono;

    char producto[10][50];   // Hasta 10 productos
    int cantidad[10];
    float precioUnitario[10];

    int numProductos;
    float subtotal = 0, total;

    printf("Ingrese el nombre del cliente: ");
    fgets(nombreCliente, 50, stdin);

    do {
        printf("Ingrese el numero de cedula: ");
        scanf("%d", &cedula);
    } while (cedula <= 0);

    do {
        printf("Ingrese el telefono: ");
        scanf("%d", &telefono);
    } while (telefono < 0);

    do {
        printf("Cuantos productos desea ingresar (max 10): ");
        scanf("%d", &numProductos);
    } while (numProductos <= 0 || numProductos > 10);

    getchar(); // limpiar buffer

    for (int i = 0; i < numProductos; i++) {
        printf("\nProducto %d\n", i + 1);

        printf("Nombre del producto: ");
        fgets(producto[i], 50, stdin);

        do {
            printf("Cantidad: ");
            scanf("%d", &cantidad[i]);
        } while (cantidad[i] <= 0);

        do {
            printf("Precio unitario: ");
            scanf("%f", &precioUnitario[i]);
        } while (precioUnitario[i] <= 0);

        subtotal += cantidad[i] * precioUnitario[i];

        getchar(); // limpiar buffer
    }

    total = subtotal;

    // FACTURA
    printf("\n\n========== FACTURA ==========\n");
    printf("Cliente: %s", nombreCliente);
    printf("Cedula: %d\n", cedula);
    printf("Telefono: %d\n", telefono);

    printf("\nDETALLE DE PRODUCTOS\n");
    for (int i = 0; i < numProductos; i++) {
        printf("- %sCantidad: %d | Precio: $%.2f | Total: $%.2f\n",
               producto[i],
               cantidad[i],
               precioUnitario[i],
               cantidad[i] * precioUnitario[i]);
    }

    printf("\nSUBTOTAL: $%.2f\n", subtotal);
    printf("TOTAL A PAGAR: $%.2f\n", total);
    printf("==============================\n");

    return 0;
}
