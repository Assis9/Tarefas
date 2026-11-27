#include <stdio.h>
#include <stdlib.h>

typedef struct No
{
    int dado;
    struct No *proximo;
} No;


void inserirInicio(No **inicio, int valor)
{
    No *novo = (No *)malloc(sizeof(No));
    if (novo == NULL)
    {
        printf("Erro de memoria.\n");
        return;
    }
    novo->dado = valor;
    novo->proximo = *inicio; 
    *inicio = novo;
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
        inserirInicio(&lista, valor);
        printf("Lista: ");
        exibirLista(lista);
    }

    liberarLista(lista);
    return 0;
}
