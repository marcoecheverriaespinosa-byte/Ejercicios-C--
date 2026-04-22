#include <stdio.h>
#include <string.h>

int main () {

    float a[3][2];
    float prom[2];

    for ( int i = 0; i < 2; i++)
    {
        printf("Ingrese las calificaciones del estudiante %d:\n", i+1);
        for (int j = 0; j < 3; j++)
        {
            printf("Nota%d:", j+1);
            scanf ("%f",&a [j][i]);

        }
        
    }   
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 2; j++)
        {
           prom[j]+=a[i][j];
        }
        
    }
    for (int i = 0; i < 2; i++)
    {
        prom[i]/=3;
        printf("El promedio del estudainte %d es: %.2f\n", i+1 ,prom[i]);
    }

    return 0;
}