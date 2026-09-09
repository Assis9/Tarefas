#include <stdio.h>
#include <stdlib.h>

int maior(int a, int b);
int menor(int a, int b);
float media(float a, float b);
int fatorial(int n);

int main(){
    system("clear || cls");

    int num1, num2, numero;
    int resultadoMaior, resultadoMenor, resultadoFatorial;
    float resultadoMedia;

    printf("Digite o primeiro numero: ");
    scanf("%d", &num1);

    printf("Digite o segundo numero: ");
    scanf("%d", &num2);

    printf("Digite um numero para calcular o fatorial: ");
    scanf("%d", &numero);

    resultadoMaior = maior(num1, num2);
    resultadoMenor = menor(num1, num2);
    resultadoMedia = media(num1, num2);
    resultadoFatorial = fatorial(numero);

    printf("\nMaior numero: %d\n", resultadoMaior);
    printf("Menor numero: %d\n", resultadoMenor);
    printf("Media: %.2f\n", resultadoMedia);
    printf("Fatorial de %d: %d\n", numero, resultadoFatorial);

    return 0;
}

int maior(int a, int b) {
    if (a > b) {
        return a;
    } else {
        return b;
    }
}

int menor(int a, int b) {
    if (a < b) {
        return a;
    } else {
        return b;
    }
}

float media(float a, float b) {
    return (a + b) / 2;
}

int fatorial(int n) {
    int resultado = 1;
    int i;

    for (i = 1; i <= n; i++) {
        resultado = resultado * i;
    }

    return resultado;
}