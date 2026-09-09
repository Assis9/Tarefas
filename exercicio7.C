#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){
    system("clear || cls");
    
    char nome1[100];
    char nome2[100];
    int resultado;

    printf("Digite o primeiro nome: ");
    fgets(nome1, sizeof(nome1), stdin);
    nome1[strcspn(nome1, "\n")] = '\0';

    printf("Digite o segundo nome: ");
    fgets(nome2, sizeof(nome2), stdin);
    nome2[strcspn(nome2, "\n")] = '\0';

    resultado = strncmp(nome1, nome2, 100);

    if (resultado == 0) {
        printf("\nOs nomes sao iguais.\n");
    } 
    else if (resultado > 0) {
        printf("\"%s\" e alfabeticamente maior que \"%s\".\n", nome1, nome2);
    } 
    else {
        printf("\"%s\" e alfabeticamente maior que \"%s\".\n", nome2, nome1);
    }

    return 0;
}