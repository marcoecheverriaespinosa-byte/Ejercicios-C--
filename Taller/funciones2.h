#ifndef FUNCIONES_H
#define FUNCIONES_H

#define COMISION 0.05

typedef struct{
    char cedula[15];
    char nombre[50];
    int edad;
    char telefono[15];
}Cliente;

typedef struct{
    int codigo;
    char marca[30];
    char modelo[30];
    int anio;
    float precio;
    int disponible;
}Vehiculo;

typedef struct{
    int codigo;
    char nombre[50];
    float comisionTotal;
}Vendedor;

typedef struct{
    char cedulaCliente[15];
    int codigoVehiculo;
    int codigoVendedor;
    float valorVenta;
    float comision;
}Venta;

void registrarCliente();
void mostrarClientes();

void registrarVehiculo();
void mostrarVehiculos();
void buscarVehiculo();

void registrarVendedor();
void mostrarVendedores();

void registrarVenta();
void mostrarVentas();

#endif