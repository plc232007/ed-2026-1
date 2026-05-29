/*
 * exibe_matriz.c
 *
 * Percorre uma matriz 10x10 de duas formas:
 *   1. Dois laços aninhados  — abordagem clássica
 *   2. Um único laço         — acesso linear via aritmética de ponteiro
 *
 * Para cada abordagem o tempo de execução é medido com clock() e
 * a complexidade assintótica é indicada.
 *
 * ---------------------------------------------------------------
 * Complexidade assintótica  (n = número total de elementos = L * C)
 *
 * Ambas as soluções visitam cada elemento exatamente uma vez.
 *
 * Dois laços aninhados:
 *   Tempo  — O(L * C) = O(n)   outer loop executa L vezes,
 *                               inner loop executa C vezes por iteração
 *   Espaço — O(1)               sem estruturas extras
 *
 * Um único laço:
 *   Tempo  — O(n)               n = L*C iterações diretas
 *   Espaço — O(1)
 *
 * As duas abordagens têm a mesma complexidade assintótica O(n).
 * A diferença observada no tempo de execução é causada pelo overhead
 * de gerenciar dois contadores e dois limites no laço aninhado.
 * ---------------------------------------------------------------
 */

#include <stdio.h>
#include <time.h>
#include <stdlib.h>

#define LINHAS  10
#define COLUNAS 10
#define REPETICOES 100000   /* repetições para tornar o tempo mensurável */

/* ---------------------------------------------------------------
 * Solução 1 — dois laços aninhados
 *
 * Tempo : O(L * C) = O(n)
 * Espaço: O(1)
 * --------------------------------------------------------------- */
void percorre_aninhado(int matriz[LINHAS][COLUNAS]) {
    for (int i = 0; i < LINHAS; i++) {
        for (int j = 0; j < COLUNAS; j++) {
            (void)matriz[i][j];     /* acesso ao elemento */
        }
    }
}

/* ---------------------------------------------------------------
 * Solução 2 — um único laço
 *
 * Em C, matrizes são armazenadas em memória de forma contígua
 * (row-major order). O ponteiro int *p aponta para o primeiro
 * elemento e avança linearmente pelos n = L*C elementos.
 *
 * Tempo : O(n)
 * Espaço: O(1)
 * --------------------------------------------------------------- */
void percorre_unico(int matriz[LINHAS][COLUNAS]) {
    int *p   = &matriz[0][0];
    int total = LINHAS * COLUNAS;

    for (int k = 0; k < total; k++) {
        (void)p[k];                 /* acesso ao elemento */
    }
}

/* --------------------------------------------------------------- */

void preencher(int matriz[LINHAS][COLUNAS]) {
    for (int i = 0; i < LINHAS; i++)
        for (int j = 0; j < COLUNAS; j++)
            matriz[i][j] = i * COLUNAS + j + 1;
}

void exibir(int matriz[LINHAS][COLUNAS]) {
    printf("\n--- Matriz %dx%d ---\n", LINHAS, COLUNAS);
    for (int i = 0; i < LINHAS; i++) {
        for (int j = 0; j < COLUNAS; j++) {
            printf("%4d", matriz[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int matriz[LINHAS][COLUNAS];
    clock_t inicio, fim;
    double tempo_aninhado, tempo_unico;

    preencher(matriz);
    exibir(matriz);

    /* --- mede laços aninhados --- */
    inicio = clock();
    for (int r = 0; r < REPETICOES; r++) {
        percorre_aninhado(matriz);
    }
    fim = clock();
    tempo_aninhado = (double)(fim - inicio) / CLOCKS_PER_SEC;

    /* --- mede laço único --- */
    inicio = clock();
    for (int r = 0; r < REPETICOES; r++) {
        percorre_unico(matriz);
    }
    fim = clock();
    tempo_unico = (double)(fim - inicio) / CLOCKS_PER_SEC;

    /* --- resultados --- */
    printf("\n--- Tempo de execucao (%d repeticoes) ---\n", REPETICOES);
    printf("Dois lacos aninhados : %.6f s\n", tempo_aninhado);
    printf("Um unico laco        : %.6f s\n", tempo_unico);
    printf("Diferenca            : %.6f s  (%.2f%%)\n",
           tempo_aninhado - tempo_unico,
           (tempo_aninhado - tempo_unico) / tempo_aninhado * 100.0);

    printf("\n--- Complexidade assintotica (n = %d elementos) ---\n",
           LINHAS * COLUNAS);
    printf("Dois lacos aninhados : Tempo O(n)  |  Espaco O(1)\n");
    printf("Um unico laco        : Tempo O(n)  |  Espaco O(1)\n");
    printf("\nAmbas as solucoes sao O(n). A diferenca no tempo real\n");
    printf("reflete o overhead de gerenciar dois contadores, nao\n");
    printf("uma diferenca de complexidade assintotica.\n");

    return 0;
}