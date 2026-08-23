#include <stdio.h>
#include <stdlib.h>

#define MAX_ALUNOS 40
#define MAX_PRODUTOS 500
#define PI 3.1415926535
#define ANO_ATUAL 2026

int main() {
    system("clear || cls");

    if (MAX_ALUNOS == 40) {
        printf("Sala Lotada\n");
    } else {
        printf("Espaço livre\n");
    }

    if (MAX_PRODUTOS == 500) {
        printf("Estoque Lotado\n");
    } else {
        printf("Espaço no estoque\n");
    }

    printf("Valor de PI: %.10f\n", PI);
    printf("Ano atual: %d\n", ANO_ATUAL);

    return 0;
}