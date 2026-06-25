#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "funciones2.h"

void registrarCliente(){

    Cliente c;
    FILE *f;
    Cliente aux;
    int existe=0;

    printf("Cedula: ");
    scanf("%s", c.cedula);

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

    printf("Edad: ");
    scanf("%d",&c.edad);

    printf("Telefono: ");
    scanf("%s",c.telefono);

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

    printf("Codigo: ");
    scanf("%d",&v.codigo);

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

    printf("Anio: ");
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
    printf("COD\tMARCA\tMODELO\tANIO\tPRECIO\tDISPONIBLE\n");
    printf("=====================================================================\n");

    while(fread(&v,sizeof(Vehiculo),1,f)){
        printf("%d\t%s\t%s\t%d\t%.2f\t%s\n",
        v.codigo,
        v.marca,
        v.modelo,
        v.anio,
        v.precio,
        v.disponible?"SI":"NO");
    }

    fclose(f);
}

void buscarVehiculo(){

    int codigo;
    Vehiculo v;
    int encontrado=0;

    printf("Codigo a buscar: ");
    scanf("%d",&codigo);

    FILE *f=fopen("vehiculos.dat","rb");

    if(f==NULL){
        printf("Archivo inexistente\n");
        return;
    }

    while(fread(&v,sizeof(Vehiculo),1,f)){

        if(v.codigo==codigo){

            printf("\nVehiculo encontrado\n");
            printf("Marca: %s\n",v.marca);
            printf("Modelo: %s\n",v.modelo);
            printf("Precio: %.2f\n",v.precio);

            encontrado=1;
            break;
        }
    }

    fclose(f);

    if(!encontrado)
        printf("No encontrado\n");
}

void registrarVendedor(){

    Vendedor v,aux;
    FILE *f;
    int existe=0;

    printf("Codigo: ");
    scanf("%d",&v.codigo);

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
        printf("%d\t%s\t%.2f\n",
        v.codigo,v.nombre,v.comisionTotal);
    }

    fclose(f);
}

void registrarVenta(){

    Venta venta;

    printf("Cedula cliente: ");
    scanf("%s",venta.cedulaCliente);

    printf("Codigo vehiculo: ");
    scanf("%d",&venta.codigoVehiculo);

    printf("Codigo vendedor: ");
    scanf("%d",&venta.codigoVendedor);

    printf("Valor venta: ");
    scanf("%f",&venta.valorVenta);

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