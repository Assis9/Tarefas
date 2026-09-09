#include <stdio.h>
#include <stdlib.h>

int main(){
    system("clear || cls");
    
    int matriz[5][5];
    int i, j;
    int maior;
    int linha = 0, coluna = 0;

    printf("Digite os elementos da matriz:\n");
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 5; j++) {
            printf("Matriz[%d][%d]: ", i + 1, j + 1);
            scanf("%d", &matriz[i][j]);
        }
    }

    maior = matriz[0][0];
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 5; j++) {
            if (matriz[i][j] > maior) {
                maior = matriz[i][j];
                linha = i;
                coluna = j;
            }
        }
    }

    printf("Maior elemento: %d\n", maior);
    printf("Linha: %d\n", linha + 1);
    printf("Coluna: %d\n", coluna + 1);

    return 0;
}