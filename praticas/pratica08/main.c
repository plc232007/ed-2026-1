#include <stdio.h>
#include "fila.h"

int main() {

    // Criando a fila
    Fila *fila = fila_criar();

    // Verificando se está vazia
    if (fila_esta_vazia(fila)) {
        printf("A fila esta vazia.\n");
    }

    // Enfileirando elementos
    fila_enfileirar(fila, 10);
    fila_enfileirar(fila, 20);
    fila_enfileirar(fila, 30);

    // Exibindo fila
    fila_exibir(fila);

    // Consultando início da fila
    printf("Inicio da fila: %d\n", fila_inicio(fila));

    // Desenfileirando elemento
    int removido = fila_desenfileirar(fila);

    printf("Elemento removido: %d\n", removido);

    // Exibindo novamente
    fila_exibir(fila);

    // Consultando início novamente
    printf("Novo inicio: %d\n", fila_inicio(fila));

    // Liberando memória
    fila_destruir(fila);

    return 0;
}
