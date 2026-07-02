#include <stdio.h>
#include <string.h>
#include "funciones.h"

static void calcularPrediccionZona(Zona *zona) {
    float pesos[5] = {0.1f, 0.15f, 0.2f, 0.25f, 0.3f};
    float suma_co2 = 0.0f, suma_so2 = 0.0f, suma_no2 = 0.0f, suma_pm25 = 0.0f;

    for (int j = 0; j < 5; j++) {
        int indice = DIAS_HISTORIAL - 5 + j;
        suma_co2 += zona->historial[indice].co2 * pesos[j];
        suma_so2 += zona->historial[indice].so2 * pesos[j];
        suma_no2 += zona->historial[indice].no2 * pesos[j];
        suma_pm25 += zona->historial[indice].pm25 * pesos[j];
    }

    float factor_clima = 1.0f;
    if (zona->clima_actual.velocidad_viento < 5.0f) {
        factor_clima = 1.15f;
    } else if (zona->clima_actual.velocidad_viento > 15.0f) {
        factor_clima = 0.85f;
    }

    zona->prediccion24h.co2 = suma_co2 * factor_clima;
    zona->prediccion24h.so2 = suma_so2 * factor_clima;
    zona->prediccion24h.no2 = suma_no2 * factor_clima;
    zona->prediccion24h.pm25 = suma_pm25 * factor_clima;
}

void inicializarDatos(Zona *zonas, LimitesAceptables *limites) {
    limites->co2_limite = 500.0; 
    limites->so2_limite = 40.0;   
    limites->no2_limite = 25.0;   
    limites->pm25_limite = 15.0;  
    strcpy(zonas[0].nombre, "Zona Norte (Carcelen)");
    strcpy(zonas[1].nombre, "Zona Centro (Centro Historico)");
    strcpy(zonas[2].nombre, "Zona Sur (Quitumbe)");
    strcpy(zonas[3].nombre, "Zona Belisario");
    strcpy(zonas[4].nombre, "Zona Tumbaco");

    for (int i = 0; i < MAX_ZONAS; i++) {
        zonas[i].actual.co2 = 420.0 + (i * 15);
        zonas[i].actual.so2 = 20.0 + (i * 5);
        zonas[i].actual.no2 = 18.0 + (i * 4);
        zonas[i].actual.pm25 = 12.0 + (i * 3);

        zonas[i].clima_actual.temperatura = 16.5;
        zonas[i].clima_actual.velocidad_viento = 12.0 - i;
        zonas[i].clima_actual.humedad = 65.0;

        for (int j = 0; j < DIAS_HISTORIAL; j++) {
            zonas[i].historial[j].co2 = 400.0 + (j % 5) * 10;
            zonas[i].historial[j].so2 = 15.0 + (j % 4) * 6;
            zonas[i].historial[j].no2 = 14.0 + (j % 3) * 5;
            zonas[i].historial[j].pm25 = 10.0 + (j % 6) * 2;
        }

        calcularPrediccionZona(&zonas[i]);
    }
}

void monitorearContaminacionActual(const Zona *zonas, const LimitesAceptables *limites) {
    printf("\n--- MONITOREO DE CONTAMINACIÓN ACTUAL ---\n");
    for (int i = 0; i < MAX_ZONAS; i++) {
        printf("\nZona: %s\n", zonas[i].nombre);
        printf("  CO2:  %.2f ppm  | Limite: %.2f %s\n", zonas[i].actual.co2, limites->co2_limite, (zonas[i].actual.co2 > limites->co2_limite) ? "[EXCEDIDO]" : "[OK]");
        printf("  SO2:  %.2f ug/m3| Limite: %.2f %s\n", zonas[i].actual.so2, limites->so2_limite, (zonas[i].actual.so2 > limites->so2_limite) ? "[EXCEDIDO]" : "[OK]");
        printf("  NO2:  %.2f ug/m3| Limite: %.2f %s\n", zonas[i].actual.no2, limites->no2_limite, (zonas[i].actual.no2 > limites->no2_limite) ? "[EXCEDIDO]" : "[OK]");
        printf("  PM2.5:%.2f ug/m3| Limite: %.2f %s\n", zonas[i].actual.pm25, limites->pm25_limite, (zonas[i].actual.pm25 > limites->pm25_limite) ? "[EXCEDIDO]" : "[OK]");
    }
}

void predecirNivelesFuturos(Zona *zonas) {
    printf("\n--- CALCULANDO PREDICCIONES FUTURAS (PRÓXIMAS 24 HORAS) ---\n");

    for (int i = 0; i < MAX_ZONAS; i++) {
        calcularPrediccionZona(&zonas[i]);
        printf("Predicciones calculadas con exito para: %s\n", zonas[i].nombre);
    }
}

void calcularPromediosHistoricos(const Zona *zonas, const LimitesAceptables *limites) {
    printf("\n--- COMPARATIVA DE PROMEDIOS HISTÓRICOS (ÚLTIMOS 30 DÍAS) VS OMS ---\n");
    for (int i = 0; i < MAX_ZONAS; i++) {
        float t_co2 = 0, t_so2 = 0, t_no2 = 0, t_pm25 = 0;
        for (int j = 0; j < DIAS_HISTORIAL; j++) {
            t_co2 += zonas[i].historial[j].co2;
            t_so2 += zonas[i].historial[j].so2;
            t_no2 += zonas[i].historial[j].no2;
            t_pm25 += zonas[i].historial[j].pm25;
        }
        printf("\nZona: %s\n", zonas[i].nombre);
        printf("  Promedio CO2:  %.2f (Limite: %.2f)\n", t_co2 / DIAS_HISTORIAL, limites->co2_limite);
        printf("  Promedio SO2:  %.2f (Limite: %.2f)\n", t_so2 / DIAS_HISTORIAL, limites->so2_limite);
        printf("  Promedio NO2:  %.2f (Limite: %.2f)\n", t_no2 / DIAS_HISTORIAL, limites->no2_limite);
        printf("  Promedio PM2.5:%.2f (Limite: %.2f)\n", t_pm25 / DIAS_HISTORIAL, limites->pm25_limite);
    }
}

void generarRecomendaciones(const Zona *zonas, const LimitesAceptables *limites) {
    printf("\n--- ALERTAS PREVENTIVAS Y RECOMENDACIONES DE MITIGACIÓN ---\n");
    for (int i = 0; i < MAX_ZONAS; i++) {
        int alerta = 0;
        printf("\nEvaluando escenarios en: %s\n", zonas[i].nombre);

        if (zonas[i].prediccion24h.pm25 > limites->pm25_limite || zonas[i].prediccion24h.co2 > limites->co2_limite) {
            printf("  [ALERTA PREVENTIVA 24H]: Se proyecta que los niveles superen los limites normativos.\n");
            alerta = 1;
        }

        if (alerta || zonas[i].actual.pm25 > limites->pm25_limite) {
            printf("  [RECOMENDACIONES SUGERIDAS]:\n");
            printf("    -> Reduccion urgente de trafico vehicular mediante restricciones de placas.\n");
            printf("    -> Cierre temporal o disminucion operativa de industrias en la periferia.\n");
            printf("    -> Suspender actividades fisicas y recreativas al aire libre en centros educativos.\n");
        } else {
            printf("  Estado de la zona estable. Continuar con monitoreo estandar.\n");
        }
    }
}

void exportarDatosReporte(const Zona *zonas, const LimitesAceptables *limites) {
    FILE *archivo = fopen("reporte_contaminacion.txt", "w");
    if (archivo == NULL) {
        printf("Error al generar el archivo de reporte.\n");
        return;
    }

    fprintf(archivo, "=========================================================\n");
    fprintf(archivo, "   REPORTE INTEGRAL DE GESTIÓN Y PREDICCIÓN AMBIENTAL    \n");
    fprintf(archivo, "=========================================================\n\n");

    for (int i = 0; i < MAX_ZONAS; i++) {
        float promedio_co2 = 0.0f, promedio_so2 = 0.0f, promedio_no2 = 0.0f, promedio_pm25 = 0.0f;
        for (int j = 0; j < DIAS_HISTORIAL; j++) {
            promedio_co2 += zonas[i].historial[j].co2;
            promedio_so2 += zonas[i].historial[j].so2;
            promedio_no2 += zonas[i].historial[j].no2;
            promedio_pm25 += zonas[i].historial[j].pm25;
        }
        promedio_co2 /= DIAS_HISTORIAL;
        promedio_so2 /= DIAS_HISTORIAL;
        promedio_no2 /= DIAS_HISTORIAL;
        promedio_pm25 /= DIAS_HISTORIAL;

        fprintf(archivo, "Zona: %s\n", zonas[i].nombre);
        fprintf(archivo, "---------------------------------------------------------\n");
        fprintf(archivo, "Valores Actuales -> CO2: %.1f | SO2: %.1f | NO2: %.1f | PM2.5: %.1f\n",
                zonas[i].actual.co2, zonas[i].actual.so2, zonas[i].actual.no2, zonas[i].actual.pm25);
        fprintf(archivo, "Promedio 30 dias  -> CO2: %.1f | SO2: %.1f | NO2: %.1f | PM2.5: %.1f\n",
                promedio_co2, promedio_so2, promedio_no2, promedio_pm25);
        fprintf(archivo, "Prediccion 24h    -> CO2: %.1f | SO2: %.1f | NO2: %.1f | PM2.5: %.1f\n",
                zonas[i].prediccion24h.co2, zonas[i].prediccion24h.so2, zonas[i].prediccion24h.no2, zonas[i].prediccion24h.pm25);
        fprintf(archivo, "Estado           -> %s\n\n",
                (zonas[i].prediccion24h.pm25 > limites->pm25_limite || zonas[i].prediccion24h.co2 > limites->co2_limite) ? "ALERTA" : "ESTABLE");
    }

    fclose(archivo);
    printf("\n[Archivo] Reporte de datos exportado exitosamente como 'reporte_contaminacion.txt'\n");
}

void guardarPersistencia(const Zona *zonas) {
    FILE *archivo = fopen("sistema_datos.dat", "wb");
    if (archivo == NULL) {
        printf("Error abriendo el archivo para persistencia de datos.\n");
        return;
    }
    fwrite(zonas, sizeof(Zona), MAX_ZONAS, archivo);
    fclose(archivo);
    printf("[Persistencia] Datos de control guardados de manera exitosa en formato binario.\n");
}

void cargarPersistencia(Zona *zonas) {
    FILE *archivo = fopen("sistema_datos.dat", "rb");
    if (archivo == NULL) {
        printf("[Aviso] No se encontro archivo previo de persistencia. Usando inicializacion base.\n");
        return;
    }
    fread(zonas, sizeof(Zona), MAX_ZONAS, archivo);
    fclose(archivo);
    printf("[Persistencia] Historial y configuraciones recuperados del archivo binario con exito.\n");
}