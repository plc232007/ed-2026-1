#ifndef LISTA_LINEAR_H
#define LISTA_LINEAR_H

// Definição do tipo Lista
typedef struct lista_t Lista;

// Protótipos das funções
Lista* lista_criar();

void lista_inserir(Lista *lista, int valor);

void lista_remover(Lista *lista, int valor);

int lista_buscar(Lista *lista, int valor);

void lista_exibir(Lista *lista);

int lista_esta_vazia(Lista *lista);

void lista_destruir(Lista *lista);

#endif