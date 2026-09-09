#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

int main(){
    system("clear || cls");
    
    char nome[100];
    int i;
    int vogais = 0;
    int consoantes = 0;
    int espacos = 0;
    int quantidade;

    printf("Digite seu nome completo: ");
    fgets(nome, sizeof(nome), stdin);

    nome[strcspn(nome, "\n")] = '\0';

    quantidade = strlen(nome);

    for (i = 0; nome[i] != '\0'; i++) {
        char c = tolower((unsigned char)nome[i]);
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
            vogais++;
        }
        else if (isalpha((unsigned char)c)) {
            consoantes++;
        }
        else if (c == ' ') {
            espacos++;
        }
    }

    printf("Nome: %s\n", nome);
    printf("Quantidade de caracteres: %d\n", quantidade);
    printf("Quantidade de vogais: %d\n", vogais);
    printf("Quantidade de consoantes: %d\n", consoantes);
    printf("Quantidade de espacos: %d\n", espacos);
    

    return 0;
}