#include <stdio.h>
#include <stdlib.h>

int main(){
    system("clear || cls");
    printf("Digite 15 numeros inteiros:\n");
    
    int numeros[15];
    int i;
    int pesquisa;
    int encontrado = 0;

    for (i = 0; i < 15; i++) {
        printf("Numero %d: ", i + 1);
        scanf("%d", &numeros[i]);
    }

    printf("\nDigite um numero para pesquisar: ");
    scanf("%d", &pesquisa);
    for (i = 0; i < 15; i++) {
        if (numeros[i] == pesquisa) {
            printf("\nNumero %d encontrado na posicao %d.\n", pesquisa, i);
            encontrado = 1;
        }
    }
    if (encontrado == 0) {
        printf("\nNumero %d nao foi encontrado no vetor.\n", pesquisa);
    }
    
    return 0;
}