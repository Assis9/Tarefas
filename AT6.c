#include <stdio.h>
#include <stdlib.h>

typedef unsigned char byte;
typedef int inteiro;
typedef float real;

int main() {
    system("clear || cls");
    byte idade = 20;
    inteiro quantidade = 50;
    real altura = 1.71;

    printf("Byte: %d\n", idade);
    printf("Inteiro: %d\n", quantidade);
    printf("Real: %.2f\n", altura);

    return 0;
}