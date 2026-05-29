#include <stdio.h>
#include "arvore_binaria.h"

int main() {

    // Criando a árvore
    Arvore *arvore = arvore_criar();

    // Verificando se está vazia
    if (arvore_esta_vazia(arvore)) {
        printf("A arvore esta vazia.\n");
    }

    // Inserindo elementos
    arvore_inserir(arvore, 50);
    arvore_inserir(arvore, 30);
    arvore_inserir(arvore, 70);
    arvore_inserir(arvore, 20);
    arvore_inserir(arvore, 40);
    arvore_inserir(arvore, 60);
    arvore_inserir(arvore, 80);

    // Exibindo percursos
    arvore_exibir_pre_ordem(arvore);

    arvore_exibir_em_ordem(arvore);

    arvore_exibir_pos_ordem(arvore);

    // Liberando memória
    arvore_destruir(arvore);

    return 0;
}