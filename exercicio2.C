#include <stdio.h>
#include <stdlib.h>

int main(){
    system("clear || cls");
    printf("Digite 20 numeros inteiros:\n");
    
    int numeros[20];
    int i;
    int maior, menor;
    int soma = 0;
    int pares = 0;
    int impares = 0;
    float media;

    for (i = 0; i < 20; i++) {
        printf("Numero %d: ", i + 1);
        scanf("%d", &numeros[i]);
    }

    maior = numeros[0];
    menor = numeros[0];

    for (i = 0; i < 20; i++) {

        if (numeros[i] > maior) {
            maior = numeros[i];
        }

        if (numeros[i] < menor) {
            menor = numeros[i];
        }

        soma += numeros[i];

        if (numeros[i] % 2 == 0) {
            pares++;
        } else {
            impares++;
        }
    }

    media = (float)soma / 20;
    printf("\nMaior valor: %d\n", maior);
    printf("Menor valor: %d\n", menor);
    printf("Media: %.2f\n", media);
    printf("Quantidade de numeros pares: %d\n", pares);
    printf("Quantidade de numeros impares: %d\n", impares);

    return 0;
}