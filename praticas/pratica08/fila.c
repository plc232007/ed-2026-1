#include <stdio.h>
#include <stdlib.h>
#include "fila.h"

// Struct do nó
typedef struct no_t {
    int valor;
    struct no_t *proximo;
} No;

// Struct da fila
struct fila_t {
    No *inicio;
    No *fim;
};

// Criar fila
Fila* fila_criar() {

    Fila *fila = (Fila*) malloc(sizeof(Fila));

    if (fila != NULL) {
        fila->inicio = NULL;
        fila->fim = NULL;
    }

    return fila;
}

// Verificar se a fila está vazia
int fila_esta_vazia(Fila *fila) {

    return (fila->inicio == NULL);
}

// Enfileirar elemento
void fila_enfileirar(Fila *fila, int valor) {

    No *novo = (No*) malloc(sizeof(No));

    novo->valor = valor;
    novo->proximo = NULL;

    // Se a fila estiver vazia
    if (fila_esta_vazia(fila)) {

        fila->inicio = novo;
    }
    else {

        fila->fim->proximo = novo;
    }

    fila->fim = novo;
}

// Desenfileirar elemento
int fila_desenfileirar(Fila *fila) {

    if (fila_esta_vazia(fila)) {

        printf("A fila esta vazia.\n");
        return -1;
    }

    No *temp = fila->inicio;

    int valor = temp->valor;

    fila->inicio = temp->proximo;

    // Se a fila ficou vazia
    if (fila->inicio == NULL) {
        fila->fim = NULL;
    }

    free(temp);

    return valor;
}

// Consultar início da fila
int fila_inicio(Fila *fila) {

    if (fila_esta_vazia(fila)) {

        printf("A fila esta vazia.\n");
        return -1;
    }

    return fila->inicio->valor;
}

// Exibir fila
void fila_exibir(Fila *fila) {

    No *aux = fila->inicio;

    printf("Fila: ");

    while (aux != NULL) {

        printf("%d ", aux->valor);

        aux = aux->proximo;
    }

    printf("\n");
}

// Destruir fila
void fila_destruir(Fila *fila) {

    while (!fila_esta_vazia(fila)) {

        fila_desenfileirar(fila);
    }

    free(fila);
}