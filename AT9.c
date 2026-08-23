#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

#define MAX_ALUNOS 40
#define IDADE_MINIMA 16
#define IDADE_MAXIMA 60

typedef uint8_t idade_t;

int main() {
    system("clear || cls");
    idade_t idade = 18;
    int32_t matricula = 260029699;
    char nome[] = "Assis";

    printf("=== CADASTRO DE ALUNO ===\n");
    printf("Nome: %s\n", nome);
    printf("Matricula: %d\n", matricula);
    printf("Idade: %i anos\n", idade);

    printf("\nLimite de alunos da sala: %d\n", MAX_ALUNOS);
    printf("Idade minima permitida: %d anos\n", IDADE_MINIMA);
    printf("Idade maxima permitida: %d anos\n", IDADE_MAXIMA);

    return 0;
}