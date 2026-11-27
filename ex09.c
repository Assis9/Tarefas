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




void unirListas(No **lista1, No *lista2)
{
    No *atual;

    if (*lista1 == NULL)
    {
        *lista1 = lista2;
        return;
    }

    atual = *lista1;
    while (atual->proximo != NULL)
    {
        atual = atual->proximo;
    }
    atual->proximo = lista2;
}



void exibirLista(No *inicio)
{
    No *atual = inicio;
    while (atual != NULL)
    {
        printf("%d -> ", atual->dado);
        atual = atual->proximo;
    }
    printf("NULL\n");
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



void lerLista(No **lista, int numero)
{
    int quantidade, i, valor;

    printf("Quantos elementos na lista %d? ", numero);
    scanf("%d", &quantidade);
    for (i = 0; i < quantidade; i++)
    {
        printf("Valor %d: ", i + 1);
        scanf("%d", &valor);
        inserirFinal(lista, valor);
    }
}



int main(void)
{
    No *lista1 = NULL;
    No *lista2 = NULL;

    lerLista(&lista1, 1);
    lerLista(&lista2, 2);

    printf("\nLista 1: ");
    exibirLista(lista1);
    printf("Lista 2: ");
    exibirLista(lista2);

    unirListas(&lista1, lista2);

    printf("\nResultado: ");
    exibirLista(lista1);

    
    liberarLista(lista1);
    return 0;
}
