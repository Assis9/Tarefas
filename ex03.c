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

int main(void)
{
    No *lista = NULL;
    int quantidade, i, valor;

    printf("Quantos elementos deseja inserir? ");
    scanf("%d", &quantidade);

    for (i = 0; i < quantidade; i++)
    {
        printf("Valor %d: ", i + 1);
        scanf("%d", &valor);
        inserirFinal(&lista, valor);
        printf("Lista: ");
        exibirLista(lista);
    }

    printf("\nComparacao:\n");
    printf("- Inserir no inicio não percorre a lista.\n");
    printf("- Inserir no final percorre a lista ate o ultimo no.\n");

    liberarLista(lista);
    return 0;
}
