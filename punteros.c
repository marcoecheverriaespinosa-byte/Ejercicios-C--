// se les llama punteros por que auntan a un espacio de memoria
// float *p; siemore se pone el tipo de dato primero
//*p = contenido
//p = ubicacion de memoria
// print ("%p",p) imprimir ubicacion de memoria de p

#include <stdio.h>

int main () {
    float a = 40;
    float *p;
    p=&a;
    printf("El valor de a es: %.2f\n",a);

    *p=100;

    printf("------------------------------\n");

    p=&a;

    printf("El valor de a es: %.2f\n",a);

     printf("------------------------------\n");

     int arr[5]= {1,3,5,7,9};
     for (int  i = 0; i < 5; i++)
     {
       printf("%d\n",arr);
     }

    printf("------------------------------\n");
     int *q;

     q=arr;

     q[3]=100;

     *(q+2)=1000;
     for (int i = 0; i < 5; i++)
     {
        printf("%d",arr);
     }
     
     
    return 0;
}
