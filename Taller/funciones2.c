#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include "funciones2.h"

static void leerCadenaNumerica(char *dest, size_t size, const char *prompt) {
    char buffer[256];
    unsigned long long valor;
    char *endptr;

    while (1) {
        printf("%s", prompt);
        if (!fgets(buffer, sizeof(buffer), stdin)) {
            dest[0] = '\0';
            return;
        }

        buffer[strcspn(buffer, "\r\n")] = '\0';

        if (buffer[0] == '\0') {
            printf("Debe ingresar un numero.\n");
            continue;
        }

        if (strlen(buffer) >= size) {
            printf("Numero demasiado largo. Maximo %zu digitos.\n", size - 1);
            continue;
        }

        int soloDigitos = 1;
        for (size_t i = 0; buffer[i] != '\0'; i++) {
            if (!isdigit((unsigned char)buffer[i])) {
                soloDigitos = 0;
                break;
            }
        }

        if (!soloDigitos) {
            printf("Solo se permiten digitos positivos.\n");
            continue;
        }

        valor = strtoull(buffer, &endptr, 10);
        if (*endptr != '\0') {
            printf("Entrada invalida.\n");
            continue;
        }

        if (valor > 999999999999999ULL) {
            printf("El numero debe estar entre 0 y 999999999999999.\n");
            continue;
        }

        strcpy(dest, buffer);
        break;
    }
}

static int nombreValido(const char *nombre) {
    if (nombre[0] == '\0') {
        return 0;
    }

    for (size_t i = 0; nombre[i] != '\0'; i++) {
        if (!isalpha((unsigned char)nombre[i]) && nombre[i] != ' ') {
            return 0;
        }
    }

    return 1;
}

static void leerNombre(char *dest, size_t size, const char *prompt) {
    char buffer[256];

    while (1) {
        printf("%s", prompt);
        if (!fgets(buffer, sizeof(buffer), stdin)) {
            dest[0] = '\0';
            return;
        }

        buffer[strcspn(buffer, "\r\n")] = '\0';

        if (buffer[0] == '\0') {
            printf("Debe ingresar un nombre.\n");
            continue;
        }

        if (strlen(buffer) >= size) {
            printf("Nombre demasiado largo. Maximo %zu caracteres.\n", size - 1);
            continue;
        }

        if (!nombreValido(buffer)) {
            printf("Nombre invalido. Solo se permiten letras y espacios.\n");
            continue;
        }

        strcpy(dest, buffer);
        break;
    }
}

void registrarCliente(){

    Cliente c;
    FILE *f;
    Cliente aux;
    int existe=0;

    leerCadenaNumerica(c.cedula, sizeof(c.cedula), "Cedula: ");

    f=fopen("clientes.dat","rb");

    if(f!=NULL){
        while(fread(&aux,sizeof(Cliente),1,f)){
            if(strcmp(aux.cedula,c.cedula)==0){
                existe=1;
                break;
            }
        }
        fclose(f);
    }

    if(existe){
        printf("Cedula ya registrada\n");
        return;
    }

    printf("Nombre: ");
    scanf(" %[^\n]", c.nombre);

    {
        int ch;
        while (1) {
            printf("Edad: ");
            if (scanf("%d", &c.edad) != 1) {
                while ((ch = getchar()) != '\n' && ch != EOF);
                printf("Edad invalida. Ingrese un numero entre 16 y 99.\n");
                continue;
            }
            while ((ch = getchar()) != '\n' && ch != EOF);

            if (c.edad < 16 || c.edad > 99) {
                printf("Edad invalida. Ingrese un numero entre 16 y 99.\n");
                continue;
            }
            break;
        }
    }

    leerCadenaNumerica(c.telefono, sizeof(c.telefono), "Telefono: ");

    f=fopen("clientes.dat","ab");
    fwrite(&c,sizeof(Cliente),1,f);
    fclose(f);

    printf("Cliente registrado\n");
}

void mostrarClientes(){

    Cliente c;

    FILE *f=fopen("clientes.dat","rb");

    if(f==NULL){
        printf("No existen clientes\n");
        return;
    }

    printf("\n=====================================================\n");
    printf("CEDULA\t\tNOMBRE\t\tEDAD\n");
    printf("=====================================================\n");

    while(fread(&c,sizeof(Cliente),1,f)){
        printf("%s\t%s\t%d\n",
        c.cedula,c.nombre,c.edad);
    }

    fclose(f);
}

void registrarVehiculo(){

    Vehiculo v,aux;
    FILE *f;
    int existe=0;
    int ch;

    printf("Codigo: ");
    if (scanf("%d", &v.codigo) != 1) {
        while ((ch = getchar()) != '\n' && ch != EOF);
        printf("Entrada invalida. Use solo numeros positivos.\n");
        return;
    }
    while ((ch = getchar()) != '\n' && ch != EOF);

    f=fopen("vehiculos.dat","rb");

    if(f!=NULL){
        while(fread(&aux,sizeof(Vehiculo),1,f)){
            if(aux.codigo==v.codigo){
                existe=1;
                break;
            }
        }
        fclose(f);
    }

    if(existe){
        printf("Codigo duplicado\n");
        return;
    }

    printf("Marca: ");
    scanf("%s",v.marca);

    printf("Modelo: ");
    scanf("%s",v.modelo);

    printf("Año: ");
    scanf("%d",&v.anio);

    printf("Precio: ");
    scanf("%f",&v.precio);

    v.disponible=1;

    f=fopen("vehiculos.dat","ab");
    fwrite(&v,sizeof(Vehiculo),1,f);
    fclose(f);

    printf("Vehiculo registrado\n");
}

void mostrarVehiculos(){

    Vehiculo v;

    FILE *f=fopen("vehiculos.dat","rb");

    if(f==NULL){
        printf("No existen vehiculos\n");
        return;
    }

    printf("\n=====================================================================\n");
    printf("COD\tMARCA\tMODELO\tAÑO\tPRECIO\tDISPONIBLE\n");
    printf("=====================================================================\n");

    while(fread(&v,sizeof(Vehiculo),1,f)){
        printf("%d\t%s\t%s\t%d\t%.2f\t%s\n",
        v.codigo,
        v.marca,
        v.modelo,
        v.anio,
        v.precio,
        v.disponible ? "SI" : "No Disponible");
    }

    fclose(f);
}

void buscarVehiculo(){

    int opcion;
    Vehiculo v;
    int encontrado = 0;
    char texto[64];
    int precioInicio;

    printf("\nBuscar vehiculo por:\n");
    printf("1. Marca\n");
    printf("2. Modelo\n");
    printf("3. Precio\n");
    printf("Seleccione una opcion: ");
    scanf("%d", &opcion);
    while ((opcion < 1) || (opcion > 3)) {
        printf("Opcion invalida. Seleccione 1, 2 o 3: ");
        scanf("%d", &opcion);
    }

    FILE *f = fopen("vehiculos.dat","rb");

    if(f == NULL){
        printf("Archivo inexistente\n");
        return;
    }

    if(opcion == 1){
        printf("Marca: ");
        scanf(" %63[^\n]", texto);
        printf("\nVehiculos con marca '%s':\n", texto);

        while(fread(&v,sizeof(Vehiculo),1,f)){
            if(strcmp(v.marca, texto) == 0){
                printf("Codigo: %d\tMarca: %s\tModelo: %s\tAño: %d\tPrecio: %.2f\tDisponibilidad: %s\n",
                    v.codigo, v.marca, v.modelo, v.anio, v.precio,
                    v.disponible ? "SI" : "No Disponible");
                encontrado = 1;
            }
        }
        
    }
    else if(opcion == 2){
        printf("Modelo: ");
        scanf(" %63[^\n]", texto);
        printf("\nVehiculos con modelo '%s':\n", texto);

        while(fread(&v,sizeof(Vehiculo),1,f)){
            if(strcmp(v.modelo, texto) == 0){
                printf("Codigo: %d\tMarca: %s\tModelo: %s\tAño: %d\tPrecio: %.2f\tDisponibilidad: %s\n",
                    v.codigo, v.marca, v.modelo, v.anio, v.precio,
                    v.disponible ? "SI" : "No Disponible");
                encontrado = 1;
            }
        }
    }
    else {
        printf("Ingrese precio inicial del rango: ");
        scanf("%d", &precioInicio);
        if(precioInicio < 0) precioInicio = 0;
        float precioFin = precioInicio + 9999;
        printf("\nVehiculos con precio entre %.2f y %.2f:\n", (float)precioInicio, precioFin);

        while(fread(&v,sizeof(Vehiculo),1,f)){
            if(v.precio >= precioInicio && v.precio <= precioFin){
                printf("Codigo: %d\tMarca: %s\tModelo: %s\tAño: %d\tPrecio: %.2f\tDisponibilidad: %s\n",
                    v.codigo, v.marca, v.modelo, v.anio, v.precio,
                    v.disponible ? "SI" : "No Disponible");
                encontrado = 1;
            }
        }
    }

    fclose(f);

    if(!encontrado){
        printf("No se encontro ningun vehiculo para la busqueda seleccionada\n");
    }
}

void registrarVendedor(){

    Vendedor v,aux;
    FILE *f;
    int existe=0, ch;

    printf("Codigo: ");
    scanf("%d",&v.codigo);
    while ((ch = getchar()) != '\n' && ch != EOF);

    f=fopen("vendedores.dat","rb");

    if(f!=NULL){
        while(fread(&aux,sizeof(Vendedor),1,f)){
            if(aux.codigo==v.codigo){
                existe=1;
                break;
            }
        }
        fclose(f);
    }

    if(existe){
        printf("Codigo duplicado\n");
        return;
    }

    printf("Nombre: ");
    scanf(" %[^\n]",v.nombre);

    v.comisionTotal=0;

    f=fopen("vendedores.dat","ab");
    fwrite(&v,sizeof(Vendedor),1,f);
    fclose(f);

    printf("Vendedor registrado\n");
}

void mostrarVendedores(){

    Vendedor v;

    FILE *f=fopen("vendedores.dat","rb");

    if(f==NULL){
        printf("No existen vendedores\n");
        return;
    }

    printf("\n===========================================\n");
    printf("CODIGO\tNOMBRE\tCOMISION\n");
    printf("===========================================\n");

    while(fread(&v,sizeof(Vendedor),1,f)){
        float totalComision = 0;
        FILE *fv = fopen("ventas.dat", "rb");
        if (fv != NULL) {
            Venta venta;
            while (fread(&venta, sizeof(Venta), 1, fv)) {
                if (venta.codigoVendedor == v.codigo) {
                    totalComision += venta.comision;
                }
            }
            fclose(fv);
        }

        printf("%d\t%s\t%.2f\n",
        v.codigo, v.nombre, totalComision);
    }

    fclose(f);
}

void registrarVenta(){

    Venta venta;

    leerCadenaNumerica(venta.cedulaCliente, sizeof(venta.cedulaCliente), "Cedula cliente: ");

    printf("Codigo vehiculo: ");
    scanf("%d",&venta.codigoVehiculo);

    printf("Codigo vendedor: ");
    scanf("%d",&venta.codigoVendedor);

    printf("Valor venta: ");
    scanf("%f",&venta.valorVenta);

    {
        FILE *fv = fopen("vehiculos.dat", "r+b");
        Vehiculo veh;
        int vehEncontrado = 0;
        int disponibleAntes = 0;

        if (fv != NULL) {
            while (fread(&veh, sizeof(Vehiculo), 1, fv)) {
                if (veh.codigo == venta.codigoVehiculo) {
                    vehEncontrado = 1;
                    if (veh.disponible) {
                        disponibleAntes = 1;
                        veh.disponible = 0;
                        fseek(fv, -((long)sizeof(Vehiculo)), SEEK_CUR);
                        fwrite(&veh, sizeof(Vehiculo), 1, fv);
                    }
                    break;
                }
            }
            fclose(fv);
        }

        if (!vehEncontrado) {
            printf("Vehiculo no existe\n");
            return;
        }

        if (!disponibleAntes) {
            printf("Vehiculo no disponible\n");
            return;
        }
    }

    venta.comision=venta.valorVenta*COMISION;

    FILE *f=fopen("ventas.dat","ab");

    fwrite(&venta,sizeof(Venta),1,f);

    fclose(f);

    printf("Venta registrada\n");
    printf("Comision generada: %.2f\n",
    venta.comision);
}

void mostrarVentas(){

    Venta v;

    FILE *f=fopen("ventas.dat","rb");

    if(f==NULL){
        printf("No existen ventas\n");
        return;
    }

    printf("\n=================================================================\n");
    printf("CLIENTE\tVEHICULO\tVENDEDOR\tVENTA\tCOMISION\n");
    printf("=================================================================\n");

    while(fread(&v,sizeof(Venta),1,f)){
        printf("%s\t%d\t\t%d\t\t%.2f\t%.2f\n",
        v.cedulaCliente,
        v.codigoVehiculo,
        v.codigoVendedor,
        v.valorVenta,
        v.comision);
    }

    fclose(f);
}