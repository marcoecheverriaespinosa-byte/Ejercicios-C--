#define FUNCIONES_H

#define MAX_ZONAS 5
#define MAX_NOMBRE 50
#define DIAS_HISTORIAL 30


typedef struct {
    float temperatura;
    float velocidad_viento;
    float humedad;
} Clima;


typedef struct {
    float co2;
    float so2;
    float no2;
    float pm25;
} Contaminantes;

typedef struct {
    char nombre[MAX_NOMBRE];
    Contaminantes actual;
    Clima clima_actual;
    Contaminantes historial[DIAS_HISTORIAL];
    Contaminantes prediccion24h;
} Zona;

typedef struct {
    float co2_limite;
    float so2_limite;
    float no2_limite;
    float pm25_limite;
} LimitesAceptables;

void inicializarDatos(Zona *zonas, LimitesAceptables *limites);
void monitorearContaminacionActual(const Zona *zonas, const LimitesAceptables *limites);
void predecirNivelesFuturos(Zona *zonas);
void calcularPromediosHistoricos(const Zona *zonas, const LimitesAceptables *limites);
void generarRecomendaciones(const Zona *zonas, const LimitesAceptables *limites);
void exportarDatosReporte(const Zona *zonas, const LimitesAceptables *limites);
void guardarPersistencia(const Zona *zonas);
void cargarPersistencia(Zona *zonas);
