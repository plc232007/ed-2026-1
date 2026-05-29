#include <stdio.h>
#include "pilha.h"

int main() {

    // Criando a pilha
    Pilha *pilha = pilha_criar();

    // Verificando se está vazia
    if (pilha_esta_vazia(pilha)) {
        printf("A pilha esta vazia.\n");
    }

    // Empilhando elementos
    pilha_empilhar(pilha, 10);
    pilha_empilhar(pilha, 20);
    pilha_empilhar(pilha, 30);

    // Exibindo pilha
    pilha_exibir(pilha);

    // Consultando o topo
    printf("Topo da pilha: %d\n", pilha_topo(pilha));

    // Desempilhando elemento
    int removido = pilha_desempilhar(pilha);

    printf("Elemento removido: %d\n", removido);

    // Exibindo novamente
    pilha_exibir(pilha);

    // Consultando topo novamente
    printf("Novo topo: %d\n", pilha_topo(pilha));

    // Liberando memória
    pilha_destruir(pilha);

    return 0;
}