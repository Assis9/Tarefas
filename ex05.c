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




void removerInicio(No **inicio)
{
    No *removido;

    if (*inicio == NULL)
    {
        printf("A lista esta vazia.\n");
        return;
    }
    removido = *inicio;
    *inicio = removido->proximo;
    free(removido);
}



void removerFinal(No **inicio)
{
    No *atual;

    if (*inicio == NULL)
    {
        printf("A lista esta vazia.\n");
        return;
    }

    if ((*inicio)->proximo == NULL)
    {
        free(*inicio);
        *inicio = NULL;
        return;
    }

    atual = *inicio;
    while (atual->proximo->proximo != NULL) 
    {
        atual = atual->proximo;
    }
    free(atual->proximo);
    atual->proximo = NULL;
}




void removerValor(No **inicio, int valor)
{
    No *atual = *inicio;
    No *anterior = NULL;

    while (atual != NULL && atual->dado != valor)
    {
        anterior = atual;
        atual = atual->proximo;
    }

    if (atual == NULL)
    {
        printf("Valor %d nao encontrado.\n", valor);
        return;
    }

    if (anterior == NULL)
    {
        *inicio = atual->proximo;
    }
    else
    {
        anterior->proximo = atual->proximo;
    }
    free(atual);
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
    int opcao, valor;

    do
    {
        printf("\n1 - Inserir no final\n");
        printf("2 - Remover do inicio\n");
        printf("3 - Remover do final\n");
        printf("4 - Remover um valor\n");
        printf("0 - Sair\n");
        printf("Opcao: ");
        scanf("%d", &opcao);

        if (opcao == 1)
        {
            printf("Valor: ");
            scanf("%d", &valor);
            inserirFinal(&lista, valor);
        }
        else if (opcao == 2)
        {
            removerInicio(&lista);
        }
        else if (opcao == 3)
        {
            removerFinal(&lista);
        }
        else if (opcao == 4)
        {
            printf("Valor a remover: ");
            scanf("%d", &valor);
            removerValor(&lista, valor);
        }
        else if (opcao != 0)
        {
            printf("Opcao invalida.\n");
        }

        if (opcao >= 1 && opcao <= 4)
        {
            printf("Lista: ");
            exibirLista(lista);
        }
    } while (opcao != 0);

    liberarLista(lista);
    return 0;
}
