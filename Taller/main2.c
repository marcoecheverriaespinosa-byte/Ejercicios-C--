#include <stdio.h>
#include "funciones2.h"

int main(){

    int op;

    do{

        printf("\n========== CONCESIONARIA RUEDAS DE ORO ==========\n");
        printf("1. Registrar Cliente\n");
        printf("2. Mostrar Clientes\n");
        printf("3. Registrar Vehiculo\n");
        printf("4. Mostrar Vehiculos\n");
        printf("5. Buscar Vehiculo\n");
        printf("6. Registrar Vendedor\n");
        printf("7. Mostrar Vendedores\n");
        printf("8. Registrar Venta\n");
        printf("9. Mostrar Ventas\n");
        printf("0. Salir\n");

        printf("Opcion: ");
        scanf("%d",&op);

        switch(op){

            case 1:
                registrarCliente();
                break;

            case 2:
                mostrarClientes();
                break;

            case 3:
                registrarVehiculo();
                break;

            case 4:
                mostrarVehiculos();
                break;

            case 5:
                buscarVehiculo();
                break;

            case 6:
                registrarVendedor();
                break;

            case 7:
                mostrarVendedores();
                break;

            case 8:
                registrarVenta();
                break;

            case 9:
                mostrarVentas();
                break;

            case 0:
                printf("Fin del programa\n");
                break;

            default:
                printf("Opcion incorrecta\n");
        }

    }while(op!=0);

    return 0;
}