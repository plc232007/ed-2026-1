#include <stdio.h>
#include <stdlib.h>
#include "lista_linear.h"

// Struct do nó
typedef struct no_t {
    struct no_t *anterior;
    int valor;
    struct no_t *proximo;
} No;

// Struct da lista
struct lista_t {
    No *primeiro;
    No *ultimo;
};

// Criar lista
Lista* lista_criar() {

    Lista *lista = (Lista*) malloc(sizeof(Lista));

    if (lista != NULL) {
        lista->primeiro = NULL;
        lista->ultimo = NULL;
    }

    return lista;
}

// Verificar se a lista está vazia
int lista_esta_vazia(Lista *lista) {

    return (lista->primeiro == NULL);
}

// Inserir elemento no final
void lista_inserir(Lista *lista, int valor) {

    No *novo = (No*) malloc(sizeof(No));

    novo->valor = valor;
    novo->proximo = NULL;
    novo->anterior = lista->ultimo;

    // Se a lista estiver vazia
    if (lista_esta_vazia(lista)) {

        lista->primeiro = novo;
    }
    else {

        lista->ultimo->proximo = novo;
    }

    lista->ultimo = novo;
}

// Buscar elemento
int lista_buscar(Lista *lista, int valor) {

    No *aux = lista->primeiro;

    while (aux != NULL) {

        if (aux->valor == valor) {
            return 1;
        }

        aux = aux->proximo;
    }

    return 0;
}

// Remover elemento
void lista_remover(Lista *lista, int valor) {

    No *aux = lista->primeiro;

    while (aux != NULL && aux->valor != valor) {
        aux = aux->proximo;
    }

    // Valor não encontrado
    if (aux == NULL) {
        printf("Valor nao encontrado.\n");
        return;
    }

    // Remover primeiro elemento
    if (aux == lista->primeiro) {
        lista->primeiro = aux->proximo;
    }
    else {
        aux->anterior->proximo = aux->proximo;
    }

    // Remover último elemento
    if (aux == lista->ultimo) {
        lista->ultimo = aux->anterior;
    }
    else {
        aux->proximo->anterior = aux->anterior;
    }

    free(aux);

    printf("Valor removido com sucesso.\n");
}

// Exibir lista
void lista_exibir(Lista *lista) {

    No *aux = lista->primeiro;

    printf("Lista: ");

    while (aux != NULL) {

        printf("%d ", aux->valor);

        aux = aux->proximo;
    }

    printf("\n");
}

// Destruir lista
void lista_destruir(Lista *lista) {

    No *aux = lista->primeiro;

    while (aux != NULL) {

        No *temp = aux;

        aux = aux->proximo;

        free(temp);
    }

    free(lista);
}