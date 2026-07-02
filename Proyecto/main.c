#include <stdio.h>
#include "funciones.h"

int main() {
    Zona de_zonas[MAX_ZONAS];
    LimitesAceptables de_limites;
    int opcion;

    inicializarDatos(de_zonas, &de_limites);
    cargarPersistencia(de_zonas);
    predecirNivelesFuturos(de_zonas);

    do {
        printf("\n=======================================================\n");
        printf(" SISTEMA DE GESTIÓN Y PREDICCIÓN DE CONTAMINACIÓN URBANA\n");
        printf("=======================================================\n");
        printf("1. Monitorear Contaminacion Actual\n");
        printf("2. Ejecutar Algoritmo de Prediccion (Proximas 24h)\n");
        printf("3. Ver Promedios Historicos (30 dias vs OMS)\n");
        printf("4. Generar Alertas Preventivas y Recomendaciones\n");
        printf("5. Exportar Reporte de Analisis (.txt)\n");
        printf("6. Guardar Estado del Sistema (Persistencia)\n");
        printf("7. Salir del Programa\n");
        printf("Seleccione una opcion: ");
        scanf("%d", &opcion);

        switch(opcion) {
            case 1:
                monitorearContaminacionActual(de_zonas, &de_limites);
                break;
            case 2:
                predecirNivelesFuturos(de_zonas);
                break;
            case 3:
                calcularPromediosHistoricos(de_zonas, &de_limites);
                break;
            case 4:
                generarRecomendaciones(de_zonas, &de_limites);
                break;
            case 5:
                exportarDatosReporte(de_zonas, &de_limites);
                break;
            case 6:
                guardarPersistencia(de_zonas);
                break;
            case 7:
                printf("\nGuardando cambios de cierre y saliendo de la plataforma...\n");
                guardarPersistencia(de_zonas);
                break;
            default:
                printf("\nOpcion no valida. Intente de nuevo.\n");
        }
    } while(opcion != 7);

    return 0;
}