<<<<<<< HEAD
#include <stdio.h>
#include <string.h>

float leerPositivo();
int main () {

    char producto[5][20];
    float inventario[5][2]={0};
    int opc=0, opc2=1;
    int contprod=0;

    do
    {
        printf("\n1. Anadir producto\n");
        printf("2. Reabastecer producto\n");
        printf("3. Vender producto\n");
        printf("4. Mostrar inventario\n");
        printf("5. Valor total del inventario\n");
        printf("6. Producto mas caro y mas barato\n");
        printf("7. Precio promedio\n");
        printf("8. Buscar producto\n");
        printf(">> ");
        scanf("%d", &opc);

        switch (opc)
        {
        case 1:
            printf("Nombre del producto %d: ", contprod+1);
            getchar();
            fgets(producto[contprod],20,stdin);

            printf("Cantidad: ");
            scanf("%f", &inventario[contprod][0]);

            printf("Precio: ");
            scanf("%f", &inventario[contprod][1]);

            contprod++;
            break;

        case 2:
        {
            int reab, add;
            printf("Que producto desea reabastecer?\n");

            for (int i = 0; i < contprod; i++)
                printf("%d. %s", i+1, producto[i]);

            scanf("%d", &reab);

            printf("Cantidad a anadir: ");
            scanf("%d", &add);

            inventario[reab-1][0] += add;
            break;
        }

        case 3:
        {
            int res, less;
            printf("Que producto desea vender?\n");

            for (int i = 0; i < contprod; i++)
                printf("%d. %s", i+1, producto[i]);

            scanf("%d", &res);

            printf("Cantidad a vender: ");
            scanf("%d", &less);

            if(less <= inventario[res-1][0])
                inventario[res-1][0] -= less;
            else
                printf("No hay suficiente stock\n");

            break;
        }

      case 4:

    printf("\n%-20s %-10s %-10s\n", "Producto", "Cantidad", "Precio");
    printf("--------------------------------------------------\n");

    for (int i = 0; i < contprod; i++)
    {
        printf("%-20s %-10.2f %-10.2f\n",
               producto[i],
               inventario[i][0],
               inventario[i][1]);
    producto[contprod][strcspn(producto[contprod], "\n")] = 0;
    break;
    }
    break;

        case 5: 
        {
            float total = 0;
            for (int i = 0; i < contprod; i++)
                total += inventario[i][0] * inventario[i][1];

            printf("Valor total del inventario: %.2f\n", total);
            break;
        }

        case 6: 
        {
            int caro = 0, barato = 0;

            for (int i = 1; i < contprod; i++)
            {
                if (inventario[i][1] > inventario[caro][1])
                    caro = i;

                if (inventario[i][1] < inventario[barato][1])
                    barato = i;
            }

            printf("Mas caro: %s Precio: %.2f", producto[caro], inventario[caro][1]);
            printf("Mas barato: %s Precio: %.2f", producto[barato], inventario[barato][1]);

            break;
        }

        case 7: 
        {
            float suma = 0;

            for (int i = 0; i < contprod; i++)
                suma += inventario[i][1];

            printf("Precio promedio: %.2f\n", suma/contprod);
            break;
        }

        case 8: 
        {
            char buscar[20];
            int encontrado = 0;

            getchar();
            printf("Ingrese nombre a buscar: ");
            fgets(buscar,20,stdin);

            for (int i = 0; i < contprod; i++)
            {
                if (strcmp(producto[i], buscar) == 0)
                {
                    printf("Precio: %.2f\n", inventario[i][1]);
                    encontrado = 1;
                    break;
                }
            }

            if (!encontrado)
                printf("Producto no encontrado\n");

            break;
        }

        default:
            printf("Opcion invalida\n");
        }

        printf("\nDesea continuar? (1 = Si / 0 = No): ");
        scanf("%d", &opc2);

    } while (opc2 != 0);

    return 0;
}
float leerPositivo() {
    float num;
    int valido;

    do {
        valido = scanf("%f", &num);

        if (valido != 1) {
            printf("Entrada invalida. Intente otra vez: ");
            while (getchar() != '\n'); // limpiar buffer
        } 
        else if (num < 0) {
            printf("No se permiten numeros negativos. Intente otra vez: ");
        }

    } while (valido != 1 || num < 0);

    return num;
=======
#include <stdio.h>
#include <string.h>

float leerPositivo();
int main () {

    char producto[5][20];
    float inventario[5][2]={0};
    int opc=0, opc2=1;
    int contprod=0;

    do
    {
        printf("\n1. Anadir producto\n");
        printf("2. Reabastecer producto\n");
        printf("3. Vender producto\n");
        printf("4. Mostrar inventario\n");
        printf("5. Valor total del inventario\n");
        printf("6. Producto mas caro y mas barato\n");
        printf("7. Precio promedio\n");
        printf("8. Buscar producto\n");
        printf(">> ");
        scanf("%d", &opc);

        switch (opc)
        {
        case 1:
            printf("Nombre del producto %d: ", contprod+1);
            getchar();
            fgets(producto[contprod],20,stdin);

            printf("Cantidad: ");
            scanf("%f", &inventario[contprod][0]);

            printf("Precio: ");
            scanf("%f", &inventario[contprod][1]);

            contprod++;
            break;

        case 2:
        {
            int reab, add;
            printf("Que producto desea reabastecer?\n");

            for (int i = 0; i < contprod; i++)
                printf("%d. %s", i+1, producto[i]);

            scanf("%d", &reab);

            printf("Cantidad a anadir: ");
            scanf("%d", &add);

            inventario[reab-1][0] += add;
            break;
        }

        case 3:
        {
            int res, less;
            printf("Que producto desea vender?\n");

            for (int i = 0; i < contprod; i++)
                printf("%d. %s", i+1, producto[i]);

            scanf("%d", &res);

            printf("Cantidad a vender: ");
            scanf("%d", &less);

            if(less <= inventario[res-1][0])
                inventario[res-1][0] -= less;
            else
                printf("No hay suficiente stock\n");

            break;
        }

      case 4:

    printf("\n%-20s %-10s %-10s\n", "Producto", "Cantidad", "Precio");
    printf("--------------------------------------------------\n");

    for (int i = 0; i < contprod; i++)
    {
        printf("%-20s %-10.2f %-10.2f\n",
               producto[i],
               inventario[i][0],
               inventario[i][1]);
    producto[contprod][strcspn(producto[contprod], "\n")] = 0;
    break;
    }
    break;

        case 5: 
        {
            float total = 0;
            for (int i = 0; i < contprod; i++)
                total += inventario[i][0] * inventario[i][1];

            printf("Valor total del inventario: %.2f\n", total);
            break;
        }

        case 6: 
        {
            int caro = 0, barato = 0;

            for (int i = 1; i < contprod; i++)
            {
                if (inventario[i][1] > inventario[caro][1])
                    caro = i;

                if (inventario[i][1] < inventario[barato][1])
                    barato = i;
            }

            printf("Mas caro: %s Precio: %.2f", producto[caro], inventario[caro][1]);
            printf("Mas barato: %s Precio: %.2f", producto[barato], inventario[barato][1]);

            break;
        }

        case 7: 
        {
            float suma = 0;

            for (int i = 0; i < contprod; i++)
                suma += inventario[i][1];

            printf("Precio promedio: %.2f\n", suma/contprod);
            break;
        }

        case 8: 
        {
            char buscar[20];
            int encontrado = 0;

            getchar();
            printf("Ingrese nombre a buscar: ");
            fgets(buscar,20,stdin);

            for (int i = 0; i < contprod; i++)
            {
                if (strcmp(producto[i], buscar) == 0)
                {
                    printf("Precio: %.2f\n", inventario[i][1]);
                    encontrado = 1;
                    break;
                }
            }

            if (!encontrado)
                printf("Producto no encontrado\n");

            break;
        }

        default:
            printf("Opcion invalida\n");
        }

        printf("\nDesea continuar? (1 = Si / 0 = No): ");
        scanf("%d", &opc2);

    } while (opc2 != 0);

    return 0;
}
float leerPositivo() {
    float num;
    int valido;

    do {
        valido = scanf("%f", &num);

        if (valido != 1) {
            printf("Entrada invalida. Intente otra vez: ");
            while (getchar() != '\n'); // limpiar buffer
        } 
        else if (num < 0) {
            printf("No se permiten numeros negativos. Intente otra vez: ");
        }

    } while (valido != 1 || num < 0);

    return num;
}