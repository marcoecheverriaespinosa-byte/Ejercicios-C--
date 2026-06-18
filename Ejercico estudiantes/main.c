#include <stdio.h>
#include "funciones.h"

int main (int argc, char *argv[]) {
    int opc, opc2;
    do
    {

        opc = menu();
        switch (opc)
        {
        case 1:
            crearEstudiante(-1);
            break;
        case 2:
            listarEstudiante();
            break;
        case 3:
            editarEstudiante();
            break;
        default:
            printf("No existe la opcion\n");
            break;
        }
        printf("Desea seleccionar otra opcion 1.Si/2.No: ");
        opc2 = validarFloatRango(1,2);
    } while (opc2 == 1);

    return 0;
}