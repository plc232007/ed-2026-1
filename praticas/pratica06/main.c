#include <stdio.h>
#include "lista_linear.h"

int main() {

    // Criando a lista
    Lista *lista = lista_criar();

    // Verificando se está vazia
    if (lista_esta_vazia(lista)) {
        printf("A lista esta vazia.\n");
    }

    // Inserindo elementos
    lista_inserir(lista, 10);
    lista_inserir(lista, 20);
    lista_inserir(lista, 30);
    lista_inserir(lista, 40);

    // Exibindo lista
    lista_exibir(lista);

    // Buscando elemento
    int valor = 20;

    if (lista_buscar(lista, valor)) {
        printf("Valor %d encontrado na lista.\n", valor);
    }
    else {
        printf("Valor %d nao encontrado.\n", valor);
    }

    // Removendo elemento
    lista_remover(lista, 20);

    // Exibindo novamente
    lista_exibir(lista);

    // Tentando remover um valor que não existe
    lista_remover(lista, 100);

    // Liberando memória
    lista_destruir(lista);

    return 0;
}