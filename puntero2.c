#include <stdio.h>
#include "funciones.h"

int main (int argc, char *argv[]) {

    int arr1[5]={3,4,8,2,4};
    int arr2[5]={6,21,4,53,3};
    int suma[5];

    SumadeVectores (arr1,arr2,suma,5);
    for (int i = 0; i < 5; i++)
    {
        printf("%d\n",suma [i]);
    }
    
    return 0;
}