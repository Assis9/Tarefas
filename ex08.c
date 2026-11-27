#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Contato
{
    char nome[50];
    char telefone[20];

    struct Contato *proximo;
} Contato;



void cadastrarContato(Contato **inicio)
{
    Contato *novo = (Contato *)malloc(sizeof(Contato));
    Contato *atual;

    if (novo == NULL)
    {
        printf("Erro de memoria.\n");
        return;
    }

    printf("Nome: ");
    scanf(" %49[^\n]", novo->nome);
    printf("Telefone: ");
    scanf(" %19s", novo->telefone);
    novo->proximo = NULL;

    if (*inicio == NULL)
    {
        *inicio = novo;
    }
    else
    {
        atual = *inicio;
        while (atual->proximo != NULL)
        {
            atual = atual->proximo;
        }
        atual->proximo = novo;
    }
    printf("Contato cadastrado!\n");
}



Contato *buscarContato(Contato *inicio, const char *nome)
{
    Contato *atual = inicio;

    while (atual != NULL)
    {
        if (strcmp(atual->nome, nome) == 0)
        {
            return atual;
        }
        atual = atual->proximo;
    }
    return NULL;
}



void removerContato(Contato **inicio, const char *nome)
{
    Contato *atual = *inicio;
    Contato *anterior = NULL;

    while (atual != NULL && strcmp(atual->nome, nome) != 0)
    {
        anterior = atual;
        atual = atual->proximo;
    }

    if (atual == NULL)
    {
        printf("Contato nao encontrado.\n");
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
    printf("Contato removido!\n");
}



void listarContatos(Contato *inicio)
{
    Contato *atual = inicio;

    if (inicio == NULL)
    {
        printf("A agenda esta vazia.\n");
        return;
    }
    while (atual != NULL)
    {
        printf("%s - %s\n", atual->nome, atual->telefone);
        atual = atual->proximo;
    }
}



void liberarContatos(Contato *inicio)
{
    Contato *proximo;
    while (inicio != NULL)
    {
        proximo = inicio->proximo;
        free(inicio);
        inicio = proximo;
    }
}



int main(void)
{
    Contato *agenda = NULL;
    Contato *achado;
    char nome[50];
    int opcao;

    do
    {
        printf("\n===== AGENDA =====\n");
        printf("1 - Cadastrar contato\n");
        printf("2 - Buscar contato pelo nome\n");
        printf("3 - Remover contato\n");
        printf("4 - Listar contatos\n");
        printf("0 - Sair\n");
        printf("Opcao: ");
        scanf("%d", &opcao);

        if (opcao == 1)
        {
            cadastrarContato(&agenda);
        }
        else if (opcao == 2)
        {
            printf("Nome: ");
            scanf(" %49[^\n]", nome);
            achado = buscarContato(agenda, nome);
            if (achado == NULL)
            {
                printf("Contato nao encontrado.\n");
            }
            else
            {
                printf("%s - %s\n", achado->nome, achado->telefone);
            }
        }
        else if (opcao == 3)
        {
            printf("Nome: ");
            scanf(" %49[^\n]", nome);
            removerContato(&agenda, nome);
        }
        else if (opcao == 4)
        {
            listarContatos(agenda);
        }
        else if (opcao != 0)
        {
            printf("Opcao invalida.\n");
        }
    } while (opcao != 0);

    liberarContatos(agenda);
    return 0;
}
