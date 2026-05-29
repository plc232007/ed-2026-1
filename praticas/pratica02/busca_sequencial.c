/*
 * busca_sequencial.c
 *
 * Lê um vetor de 100 números inteiros e procura um valor informado
 * pelo usuário utilizando busca sequencial (linear).
 *
 * ---------------------------------------------------------------
 * Complexidade assintótica
 *
 * Melhor caso  — O(1)
 *   O elemento buscado está na primeira posição do vetor.
 *   Apenas 1 comparação é realizada, independente do tamanho n.
 *
 * Pior caso    — O(n)
 *   O elemento está na última posição, ou não existe no vetor.
 *   Todas as n posições são percorridas antes de concluir a busca.
 *
 * Caso médio   — O(n)
 *   Em média, metade do vetor é percorrida: n/2 comparações.
 *   Como constantes são ignoradas na notação assintótica, O(n/2) = O(n).
 * ---------------------------------------------------------------
 */

#include <stdio.h>

#define TAM 100

/*
 * busca_sequencial
 *
 * Percorre o vetor da posição 0 até TAM-1 comparando cada elemento
 * com o valor alvo. Retorna o índice da primeira ocorrência ou -1
 * caso o valor não seja encontrado.
 */
int busca_sequencial(int vetor[], int alvo) {
    for (int i = 0; i < TAM; i++) {
        if (vetor[i] == alvo) {
            return i;           /* encontrado: retorna índice */
        }
    }
    return -1;                  /* não encontrado */
}

int main() {
    int vetor[TAM];
    int alvo, resultado;

    /* --- leitura do vetor --- */
    printf("Informe os %d numeros do vetor:\n", TAM);
    for (int i = 0; i < TAM; i++) {
        printf("[%3d] ", i);
        scanf("%d", &vetor[i]);
    }

    /* --- leitura do valor buscado --- */
    printf("\nInforme o valor a ser buscado: ");
    scanf("%d", &alvo);

    /* --- busca e exibição do resultado --- */
    resultado = busca_sequencial(vetor, alvo);

    printf("\n--- Resultado da busca ---\n");
    if (resultado != -1) {
        printf("Valor %d encontrado na posicao %d.\n", alvo, resultado);
    } else {
        printf("Valor %d nao encontrado no vetor.\n", alvo);
    }

    /* --- complexidade --- */
    printf("\n--- Complexidade assintotica ---\n");
    printf("Melhor caso : O(1) — elemento na primeira posicao\n");
    printf("Pior caso   : O(n) — elemento na ultima posicao ou ausente\n");
    printf("Caso medio  : O(n) — percorre em media n/2 posicoes\n");

    return 0;
}