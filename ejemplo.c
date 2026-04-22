#include <stdio.h>
int main() {
    int suma = 0;
    int i;
    for (i = 1; i <= 7; i += 2) {
        suma += i;
    }
    printf("%d", suma);
    return 0;
}
