#include <stdio.h>
#include <stdlib.h>
#include "arvore_binaria.h"

// Struct do nó
typedef struct no_t {
    int valor;
    struct no_t *esquerda;
    struct no_t *direita;
} No;

// Struct da árvore
struct arvore_t {
    No *raiz;
};

// Função auxiliar para criar nó
No* criar_no(int valor) {

    No *novo = (No*) malloc(sizeof(No));

    novo->valor = valor;
    novo->esquerda = NULL;
    novo->direita = NULL;

    return novo;
}

// Função auxiliar de inserção
No* inserir_no(No *raiz, int valor) {

    if (raiz == NULL) {
        return criar_no(valor);
    }

    if (valor < raiz->valor) {
        raiz->esquerda = inserir_no(raiz->esquerda, valor);
    }
    else {
        raiz->direita = inserir_no(raiz->direita, valor);
    }

    return raiz;
}

// Criar árvore
Arvore* arvore_criar() {

    Arvore *arvore = (Arvore*) malloc(sizeof(Arvore));

    if (arvore != NULL) {
        arvore->raiz = NULL;
    }

    return arvore;
}

// Verificar se está vazia
int arvore_esta_vazia(Arvore *arvore) {

    return (arvore->raiz == NULL);
}

// Inserir elemento
void arvore_inserir(Arvore *arvore, int valor) {

    arvore->raiz = inserir_no(arvore->raiz, valor);
}

// Percurso em pré-ordem
void pre_ordem(No *raiz) {

    if (raiz != NULL) {

        printf("%d ", raiz->valor);

        pre_ordem(raiz->esquerda);

        pre_ordem(raiz->direita);
    }
}

// Percurso em ordem
void em_ordem(No *raiz) {

    if (raiz != NULL) {

        em_ordem(raiz->esquerda);

        printf("%d ", raiz->valor);

        em_ordem(raiz->direita);
    }
}

// Percurso em pós-ordem
void pos_ordem(No *raiz) {

    if (raiz != NULL) {

        pos_ordem(raiz->esquerda);

        pos_ordem(raiz->direita);

        printf("%d ", raiz->valor);
    }
}

// Exibir pré-ordem
void arvore_exibir_pre_ordem(Arvore *arvore) {

    printf("Pre-ordem: ");

    pre_ordem(arvore->raiz);

    printf("\n");
}

// Exibir em ordem
void arvore_exibir_em_ordem(Arvore *arvore) {

    printf("Em ordem: ");

    em_ordem(arvore->raiz);

    printf("\n");
}

// Exibir pós-ordem
void arvore_exibir_pos_ordem(Arvore *arvore) {

    printf("Pos-ordem: ");

    pos_ordem(arvore->raiz);

    printf("\n");
}

// Função auxiliar para destruir nós
void destruir_no(No *raiz) {

    if (raiz != NULL) {

        destruir_no(raiz->esquerda);

        destruir_no(raiz->direita);

        free(raiz);
    }
}

// Destruir árvore
void arvore_destruir(Arvore *arvore) {

    destruir_no(arvore->raiz);

    free(arvore);
}