#include <stdio.h>
#include <stdlib.h>
#include "pilha.h"

// Struct do nó
typedef struct no_t {
    int valor;
    struct no_t *proximo;
} No;

// Struct da pilha
struct pilha_t {
    No *topo;
};

// Criar pilha
Pilha* pilha_criar() {

    Pilha *pilha = (Pilha*) malloc(sizeof(Pilha));

    if (pilha != NULL) {
        pilha->topo = NULL;
    }

    return pilha;
}

// Verificar se a pilha está vazia
int pilha_esta_vazia(Pilha *pilha) {

    return (pilha->topo == NULL);
}

// Empilhar elemento
void pilha_empilhar(Pilha *pilha, int valor) {

    No *novo = (No*) malloc(sizeof(No));

    novo->valor = valor;
    novo->proximo = pilha->topo;

    pilha->topo = novo;
}

// Desempilhar elemento
int pilha_desempilhar(Pilha *pilha) {

    if (pilha_esta_vazia(pilha)) {

        printf("A pilha esta vazia.\n");
        return -1;
    }

    No *temp = pilha->topo;

    int valor = temp->valor;

    pilha->topo = temp->proximo;

    free(temp);

    return valor;
}

// Consultar topo
int pilha_topo(Pilha *pilha) {

    if (pilha_esta_vazia(pilha)) {

        printf("A pilha esta vazia.\n");
        return -1;
    }

    return pilha->topo->valor;
}

// Exibir pilha
void pilha_exibir(Pilha *pilha) {

    No *aux = pilha->topo;

    printf("Pilha: ");

    while (aux != NULL) {

        printf("%d ", aux->valor);

        aux = aux->proximo;
    }

    printf("\n");
}

// Destruir pilha
void pilha_destruir(Pilha *pilha) {

    while (!pilha_esta_vazia(pilha)) {

        pilha_desempilhar(pilha);
    }

    free(pilha);
}