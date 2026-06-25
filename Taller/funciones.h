#ifndef FUNCIONES_H
#define FUNCIONES_H

#include <stdbool.h>

#define MAX_VEHICULOS 100
#define MAX_CLIENTES 100
#define MAX_VENTAS 100

typedef struct {
    int id;
    char marca[50];
    char modelo[50];
    int anio;
    char tipo[50];
    char estado[20]; // "Nuevo", "Usado", "Vendido"
    float precio;
    bool disponible;
} Vehiculo;

typedef struct {
    int id;
    char nombre[100];
    int edad;
    char telefono[20];
    char correo[100];
} Cliente;

typedef struct {
    int id;
    int idVehiculo;
    int idCliente;
    char fecha[20];
    float precio;
} Venta;

void cargarDatos(void);
void guardarDatos(void);

void cargarVehiculos(void);
void guardarVehiculos(void);
void cargarClientes(void);
void guardarClientes(void);
void cargarVentas(void);
void guardarVentas(void);

int agregarVehiculo(void);
int modificarVehiculo(void);
int eliminarVehiculo(void);
void consultarVehiculo(void);

int agregarCliente(void);
int modificarCliente(void);
void consultarCliente(void);

void buscarVehiculosPorMarca(void);
void buscarVehiculosPorTipo(void);
void buscarVehiculosPorEstado(void);
void buscarVehiculosPorPrecio(void);
void buscarVehiculosCombinados(void);

int registrarVenta(void);
void mostrarInventario(void);
void mostrarHistorialVentas(void);
void mostrarDisponibilidad(void);
void recomendarVehiculos(void);

#endif // FUNCIONES_H