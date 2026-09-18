#include <stdio.h>
#include <stdlib.h>
#include <time.h>

enum Coluna{
    B = 0,
    I = 1,
    N = 2,
    G = 3,
    O = 4
};

int gerarNumero(int minimo, int maximo){
    return (rand() % (maximo - minimo + 1)) + minimo;
}

int numeroExistente(int cartela[5][5], int coluna, int numero){
    for(int i = 0; i < 5; i++){
        if(cartela[i][coluna] == numero){
            return 1;
        }
    }
    return 0;
}

void gerarCartela(int cartela[5][5]){
    int minimos[] = {1, 16, 31, 46, 61};
    int maximos[] = {15, 30, 45, 60, 75};
    
    for(int col = B; col <= O; col++){
        for(int lin = 0; lin < 5; lin++){
            if(lin == 2 && col == N){
                cartela[lin][col] = 0;
                continue;
            }
            
            int numero;
            do{
                numero = gerarNumero(minimos[col], maximos[col]);
            } while(numeroExistente(cartela, col, numero));
            
            cartela[lin][col] = numero;
        }
    }
}

void imprimirCartela(int cartela[5][5]){
    char letras[] = "BINGO";
    
    printf("\n");
    for(int col = 0; col < 5; col++){
        printf("  %c ", letras[col]);
    }
    printf("\n");
    
    for(int lin = 0; lin <5; lin++){
        for(int col = 0; col < 5; col++){
            if(cartela[lin][col] == 0){
                printf("  X ");
            } else{
                printf("%3d ", cartela[lin][col]);
            }
        }
        printf("\n");
    }
    printf("\n");
}

void ordenarCartela(int cartela[5][5]) {
    for (int col = B; col <= O; col++) {
        for (int i = 0; i < 4; i++) {
            for (int j = i + 1; j < 5; j++) {

                if (col == N && (i == 2 || j == 2)) continue;

                if (cartela[i][col] > cartela[j][col]) {
                    int troca = cartela[i][col];
                    cartela[i][col] = cartela[j][col];
                    cartela[j][col] = troca;
                }
            }
        }
    }
}

int cartelasIguais(int cartela1[5][5], int cartela2[5][5]) {
    for (int lin = 0; lin < 5; lin++) {
        for (int col = 0; col < 5; col++) {
            if (cartela1[lin][col] != cartela2[lin][col]) {
                return 0;
            }
        }
    }
    return 1;
}

int main(){
    system("clear || cls");
    srand(time(NULL));
    
    int qtde;
    printf("Quantas cartelas serão impressas?: ");
    scanf("%d", &qtde);
    
    int cartelas[qtde][5][5];
    
    for (int i = 0; i < qtde; i++) {
        int duplicada;
        do {
            duplicada = 0;
            gerarCartela(cartelas[i]);
            ordenarCartela(cartelas[i]);

            for (int j = 0; j < i; j++) {
                if (cartelasIguais(cartelas[i], cartelas[j])) {
                    duplicada = 1;
                    break;
                }
            }
        } while (duplicada);
    }

    for (int i = 0; i < qtde; i++) {
        printf("Cartela %d:", i + 1);
        imprimirCartela(cartelas[i]);
    }
    
    return 0;
}