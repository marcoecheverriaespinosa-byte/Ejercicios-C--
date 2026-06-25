#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "funciones.h"

static Vehiculo vehiculos[MAX_VEHICULOS];
static int totalVehiculos = 0;

static Cliente clientes[MAX_CLIENTES];
static int totalClientes = 0;

static Venta ventas[MAX_VENTAS];
static int totalVentas = 0;

void cargarDatos(void) {
    cargarVehiculos();
    cargarClientes();
    cargarVentas();
}

void guardarDatos(void) {
    guardarVehiculos();
    guardarClientes();
    guardarVentas();
}

void cargarVehiculos(void) {
    // leer vehiculos.dat
}

void guardarVehiculos(void) {
    // escribir vehiculos.dat
}

void cargarClientes(void) {
    // leer clientes.dat
}

void guardarClientes(void) {
    // escribir clientes.dat
}

void cargarVentas(void) {
    // leer ventas.dat
}

void guardarVentas(void) {
    // escribir ventas.dat
}

int agregarVehiculo(void) {
    // pedir datos y agregar al arreglo
    return 0;
}

int modificarVehiculo(void) {
    // buscar por id y actualizar
    return 0;
}

int eliminarVehiculo(void) {
    // buscar por id y eliminar o marcar como no disponible
    return 0;
}

void consultarVehiculo(void) {
    // mostrar un vehículo por id
}

int agregarCliente(void) {
    return 0;
}

int modificarCliente(void) {
    return 0;
}

void consultarCliente(void) {
}

void buscarVehiculosPorMarca(void) {
}

void buscarVehiculosPorTipo(void) {
}

void buscarVehiculosPorEstado(void) {
}

void buscarVehiculosPorPrecio(void) {
}

void buscarVehiculosCombinados(void) {
}

int registrarVenta(void) {
    return 0;
}

void mostrarInventario(void) {
}

void mostrarHistorialVentas(void) {
}

void mostrarDisponibilidad(void) {
}

void recomendarVehiculos(void) {
}