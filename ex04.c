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


No *buscar(No *inicio, int valor, int *posicao)
{
    No *atual = inicio;
    int pos = 1;

    while (atual != NULL)
    {
        if (atual->dado == valor)
        {
            *posicao = pos;
            return atual;
        }
        atual = atual->proximo;
        pos++;
    }
    *posicao = 0;
    return NULL;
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
    No *encontrado;
    int quantidade, i, valor, posicao;

    printf("Quantos elementos deseja inserir? ");
    scanf("%d", &quantidade);
    for (i = 0; i < quantidade; i++)
    {
        printf("Valor %d: ", i + 1);
        scanf("%d", &valor);
        inserirFinal(&lista, valor);
    }

    printf("Lista: ");
    exibirLista(lista);

    printf("Valor a buscar: ");
    scanf("%d", &valor);

    encontrado = buscar(lista, valor, &posicao);
    if (encontrado == NULL)
    {
        printf("O valor %d nao existe na lista (retornou NULL).\n", valor);
    }
    else
    {
        printf("Valor %d encontrado no endereco %p, na posicao %d.\n",
               valor, (void *)encontrado, posicao);
    }

    liberarLista(lista);
    return 0;
}
