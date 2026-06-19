#include <stdio.h>
#include "tabela_hash.h"

int main()
{
    TabelaHash *hash = hash_criar(10);

    printf("Tabela vazia? %s\n",
           hash_esta_vazia(hash) ? "SIM" : "NAO");

    hash_inserir(hash, 15);
    hash_inserir(hash, 25);
    hash_inserir(hash, 35);
    hash_inserir(hash, 42);
    hash_inserir(hash, 18);

    printf("\nDepois das insercoes:\n");
    hash_exibir(hash);

    printf("\nBusca 25: %s\n",
           hash_buscar(hash, 25) ? "ENCONTRADO" : "NAO ENCONTRADO");

    printf("Busca 99: %s\n",
           hash_buscar(hash, 99) ? "ENCONTRADO" : "NAO ENCONTRADO");

    printf("\nRemovendo 25...\n");

    if (hash_remover(hash, 25))
        printf("Elemento removido com sucesso.\n");
    else
        printf("Elemento nao encontrado.\n");

    printf("\nTabela apos remocao:\n");
    hash_exibir(hash);

    hash_destruir(hash);

    return 0;
}