#include <stdio.h>
#include <stdlib.h>

#define TAM 10

void lerNotas(float notas[], int tamanho);
float calcularMedia(float notas[], int tamanho);
float encontrarMaiorNota(float notas[], int tamanho);
float encontrarMenorNota(float notas[], int tamanho);
void imprimirRelatorio(float notas[], int tamanho, float media, float maior, float menor);

int main() {
    system("clear || cls");
    float notas[TAM];
    float media, maior, menor;

    lerNotas(notas, TAM);
    media = calcularMedia(notas, TAM);
    maior = encontrarMaiorNota(notas, TAM);
    menor = encontrarMenorNota(notas, TAM);
    imprimirRelatorio(notas, TAM, media, maior, menor);

    return 0;
}

void lerNotas(float notas[], int tamanho) {
    int i;
    for (i = 0; i < tamanho; i++) {
        printf("Digite a nota do aluno %d: ", i + 1);
        scanf("%f", &notas[i]);
    }
}

float calcularMedia(float notas[], int tamanho) {
    int i;
    float soma = 0;

    for (i = 0; i < tamanho; i++) {
        soma += notas[i];
    }

    return soma / tamanho;
}

float encontrarMaiorNota(float notas[], int tamanho) {
    int i;
    float maior = notas[0];

    for (i = 1; i < tamanho; i++) {
        if (notas[i] > maior) {
            maior = notas[i];
        }
    }

    return maior;
}

float encontrarMenorNota(float notas[], int tamanho) {
    int i;
    float menor = notas[0];

    for (i = 1; i < tamanho; i++) {
        if (notas[i] < menor) {
            menor = notas[i];
        }
    }

    return menor;
}

void imprimirRelatorio(float notas[], int tamanho, float media, float maior, float menor) {
    int i;

    printf("\n===== RELATORIO DAS NOTAS =====\n");

    for (i = 0; i < tamanho; i++) {
        printf("Nota %d: %.2f\n", i + 1, notas[i]);
    }

    printf("\nMedia das Notas: %.2f\n", media);
    printf("Maior nota: %.2f\n", maior);
    printf("Menor nota: %.2f\n", menor);
}