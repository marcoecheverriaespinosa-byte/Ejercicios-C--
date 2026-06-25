#include <stdio.h>
#include <stdlib.h>
#include "funciones.h"

void mostrarMenu(void) {
    printf("=== SGIC Ruedas de Oro ===\n");
    printf("1. Gestionar Vehiculos\n");
    printf("2. Gestionar Clientes\n");
    printf("3. Buscar Vehiculos\n");
    printf("4. Registrar Venta\n");
    printf("5. Reportes\n");
    printf("6. Recomendaciones\n");
    printf("7. Salir\n");
    printf("Ingrese una opcion: ");
}

void menuVehiculos(void) {
    int opcion = 0;

    while (opcion != 5) {
        printf("\n--- Menu Vehiculos ---\n");
        printf("1. Registrar Vehiculo\n");
        printf("2. Modificar Vehiculo\n");
        printf("3. Eliminar Vehiculo\n");
        printf("4. Consultar Vehiculo\n");
        printf("5. Volver al menu principal\n");
        printf("Seleccione una opcion: ");
        scanf("%d", &opcion);

        switch (opcion) {
            case 1:
                agregarVehiculo();
                break;
            case 2:
                modificarVehiculo();
                break;
            case 3:
                eliminarVehiculo();
                break;
            case 4:
                consultarVehiculo();
                break;
            case 5:
                break;
            default:
                printf("Opcion invalida.\n");
        }
    }
}

void menuClientes(void) {
    int opcion = 0;

    while (opcion != 4) {
        printf("\n--- Menu Clientes ---\n");
        printf("1. Registrar Cliente\n");
        printf("2. Modificar Cliente\n");
        printf("3. Consultar Cliente\n");
        printf("4. Volver al menu principal\n");
        printf("Seleccione una opcion: ");
        scanf("%d", &opcion);

        switch (opcion) {
            case 1:
                agregarCliente();
                break;
            case 2:
                modificarCliente();
                break;
            case 3:
                consultarCliente();
                break;
            case 4:
                break;
            default:
                printf("Opcion invalida.\n");
        }
    }
}

void menuBuscarVehiculos(void) {
    int opcion = 0;

    while (opcion != 5) {
        printf("\n--- Buscar Vehiculos ---\n");
        printf("1. Por Marca\n");
        printf("2. Por Tipo\n");
        printf("3. Por Estado\n");
        printf("4. Por Precio\n");
        printf("5. Volver al menu principal\n");
        printf("Seleccione una opcion: ");
        scanf("%d", &opcion);

        switch (opcion) {
            case 1:
                buscarVehiculosPorMarca();
                break;
            case 2:
                buscarVehiculosPorTipo();
                break;
            case 3:
                buscarVehiculosPorEstado();
                break;
            case 4:
                buscarVehiculosPorPrecio();
                break;
            case 5:
                break;
            default:
                printf("Opcion invalida.\n");
        }
    }
}

void menuReportes(void) {
    int opcion = 0;

    while (opcion != 4) {
        printf("\n--- Menu Reportes ---\n");
        printf("1. Inventario completo\n");
        printf("2. Historial de ventas\n");
        printf("3. Disponibilidad\n");
        printf("4. Volver al menu principal\n");
        printf("Seleccione una opcion: ");
        scanf("%d", &opcion);

        switch (opcion) {
            case 1:
                mostrarInventario();
                break;
            case 2:
                mostrarHistorialVentas();
                break;
            case 3:
                mostrarDisponibilidad();
                break;
            case 4:
                break;
            default:
                printf("Opcion invalida.\n");
        }
    }
}

int main(void) {
    int opcion = 0;
    cargarDatos();

    while (opcion != 7) {
        mostrarMenu();
        scanf("%d", &opcion);

        switch (opcion) {
            case 1:
                menuVehiculos();
                break;
            case 2:
                menuClientes();
                break;
            case 3:
                menuBuscarVehiculos();
                break;
            case 4:
                registrarVenta();
                break;
            case 5:
                menuReportes();
                break;
            case 6:
                recomendarVehiculos();
                break;
            case 7:
                guardarDatos();
                printf("Saliendo...\n");
                break;
            default:
                printf("Opcion invalida.\n");
        }
    }

    return 0;
}