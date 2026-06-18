#include <stdio.h>
#include <string.h>
#include "funciones.h"

int menu(){
    printf("Seleccione una opcion\n");
    printf("1.Crear estudiante\n");
    printf("2.Listar estudiantes\n");
    printf("3.Editar estudiante\n");
    printf(">> ");
    int opc = validarFloatRango(1,3);
    return opc;
}


void crearEstudiante(int pos){
    Estudiante estudiante;
    printf("Ingrese el nombre del estudiante: ");
    leerCadena(estudiante.nombre,20);
    printf("Ingrese la edad del estudiante: ");
    estudiante.edad = validarFloatRango(1,50);
    printf("Ingrese la cantidad de materias del estudiante: ");
    estudiante.numMaterias = validarFloatRango(1,10);
    for (int i = 0; i < estudiante.numMaterias; i++)
    {
        printf("Ingrese el nombre de la materia: ");
        leerCadena(estudiante.materias[i].nombre,20);
        float prom = 0;
        for (int j = 0; j < 3; j++)
        {
            printf("Nota %d: ",j+1);
            estudiante.materias[i].notas[j] = validarFloatRango(1,10);
            prom+=estudiante.materias[i].notas[j];
        }
        estudiante.materias[i].promedio = prom/3;
    }
    guardarEstudiante(&estudiante, pos);
}

void guardarEstudiante(Estudiante *estudiante, int pos){
    FILE *f;

    if (pos != -1)
    {
        f = fopen("estudiantes.dat","rb+");
    }else{
        f = fopen("estudiantes.dat","ab+");
    }
     
    if(f==NULL){
        return;
    }
    if (pos != -1){
        fseek(f,pos,SEEK_SET);
    }
    fwrite(estudiante,sizeof(Estudiante),1,f);
    fclose(f);
}

int leerEstudiantes(Estudiante *estudiantes, int n){
    FILE *f;
    f = fopen("estudiantes.dat","rb+");
    if(f==NULL){
        return 0;
    }
    int numEstudiantes = fread(estudiantes,sizeof(Estudiante),n,f);
    fclose(f);
    return numEstudiantes;
}

void listarEstudiante(){
    Estudiante estudiantes[100];
    int numEstudiantes = leerEstudiantes(estudiantes,100);
    printf("#\t\tNombre\t\tEdad\t\tNum.Mat.\n");
    for (int i = 0; i < numEstudiantes; i++)
    {
        printf("%d\t\t%s\t\t%d\t\t%d\n",i,
                                        estudiantes[i].nombre,
                                        estudiantes[i].edad,
                                        estudiantes[i].numMaterias);
    }
}

int buscarEstudiante(){
    Estudiante estudiante;
    char nombreBuscar[20];
    int pos = 0;
    int flag = 0;
    printf("Ingrese el nombre del estudiante a buscar: ");
    leerCadena(nombreBuscar,20);
    FILE *f;
    f = fopen("estudiantes.dat","rb+");
    if(f==NULL){
        return -1;
    }
    while (fread(&estudiante,sizeof(Estudiante),1,f))
    {
        if (strcmp(estudiante.nombre,nombreBuscar)==0)
        {
            flag = 1;
            break;
        }
        pos = ftell(f);
    }
    fclose(f);
    if (flag == 0)
    {
        pos = -1;
    }
    return pos;
}

void editarEstudiante(){
    int pos = buscarEstudiante();
    if (pos == -1)
    {
        printf("No existe el estudiante buscado\n");
        return;
    }
    crearEstudiante(pos);
    
}

void leerCadena(char *cadena, int n){
    int len;
    fgets(cadena,n,stdin);
    len = strlen(cadena) - 1;
    cadena[len] = '\0';
}

float validarFloatRango(float a, float b){
    int aux;
    float n;
    do
    {
        aux = scanf("%f",&n);
        while((getchar())!='\n');
        if(aux != 1 || n < a || n > b){
            printf("Error: valor ingresado incorrecto\n");
            printf(">> ");
        }

    } while (aux != 1 || n < a || n > b);
    return n;
}