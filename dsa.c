#include <stdio.h>

int main (int argc, char *argv[]) {

    FILE *f;

    char nombre [20]= "Esteban";
    int edad = 20;
    float altura = 1.8;

    fprintf(f,"%s""\t""%d""\t""%f",nombre,edad,altura);


    f= fopen64("elemplo.txt","w");

    fclose(f);


    return 0;
}