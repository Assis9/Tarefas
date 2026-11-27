#include <stdio.h>
#include <stdlib.h>



typedef struct No
{
    int dado;
    struct No *proximo;
} No;



void inserirFinal(No **inicio, int valor)
{
    No *novo = (No *)malloc(sizeof(No));
    No *atual;

    if (novo == NULL)
    {
        printf("Erro de memoria.\n");
        return;
    }
    novo->dado = valor;
    novo->proximo = NULL;

    if (*inicio == NULL)
    {
        *inicio = novo;
        return;
    }
    atual = *inicio;
    while (atual->proximo != NULL)
    {
        atual = atual->proximo;
    }
    atual->proximo = novo;
}



void estatisticas(No *inicio, int *quantidade, int *maior, int *menor,
                  int *soma, double *media)
{
    No *atual = inicio;

    *quantidade = 0;
    *soma = 0;
    *maior = 0;
    *menor = 0;
    *media = 0;

    if (inicio == NULL)
    {
        return;
    }

    *maior = inicio->dado;
    *menor = inicio->dado;

    while (atual != NULL)
    {
        (*quantidade)++;
        *soma = *soma + atual->dado;
        if (atual->dado > *maior)
        {
            *maior = atual->dado;
        }
        if (atual->dado < *menor)
        {
            *menor = atual->dado;
        }
        atual = atual->proximo;
    }

    *media = (double)*soma / *quantidade;
}



void liberarLista(No *inicio)
{
    No *proximo;
    while (inicio != NULL)
    {
        proximo = inicio->proximo;
        free(inicio);
        inicio = proximo;
    }
}



int main(void)
{
    No *lista = NULL;
    int n, i, valor;
    int quantidade, maior, menor, soma;
    double media;

    printf("Quantos elementos deseja inserir? ");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        printf("Valor %d: ", i + 1);
        scanf("%d", &valor);
        inserirFinal(&lista, valor);
    }

    estatisticas(lista, &quantidade, &maior, &menor, &soma, &media);

    if (quantidade == 0)
    {
        printf("A lista esta vazia.\n");
    }
    else
    {
        printf("Quantidade: %d\n", quantidade);
        printf("Maior valor: %d\n", maior);
        printf("Menor valor: %d\n", menor);
        printf("Soma: %d\n", soma);
        printf("Media: %.2f\n", media);
    }

    liberarLista(lista);
    return 0;
}
