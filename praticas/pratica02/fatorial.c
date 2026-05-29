/*
 * fatorial.c
 *
 * Calcula o fatorial de um número inteiro positivo de duas formas:
 *   1. Iterativa  — complexidade O(n)  em tempo, O(1) em espaço
 *   2. Recursiva  — complexidade O(n)  em tempo, O(n) em espaço (pilha de chamadas)
 */

#include <stdio.h>

/* ---------------------------------------------------------------
 * Solução 1 — Iterativa
 *
 * Complexidade de tempo : O(n)  — o laço executa exatamente n vezes
 * Complexidade de espaço: O(1)  — apenas variáveis locais, sem estruturas
 *                                  extras ou chamadas empilhadas
 * --------------------------------------------------------------- */
long long fatorial_iterativo(int n) {
    long long resultado = 1;

    for (int i = 2; i <= n; i++) {
        resultado *= i;
    }

    return resultado;
}

/* ---------------------------------------------------------------
 * Solução 2 — Recursiva
 *
 * Complexidade de tempo : O(n)  — n chamadas recursivas encadeadas
 * Complexidade de espaço: O(n)  — cada chamada ocupa um frame na pilha,
 *                                  gerando n frames simultâneos no pior caso
 *
 * Caso base  : n == 0 ou n == 1  →  retorna 1
 * Caso geral : n! = n * (n-1)!
 * --------------------------------------------------------------- */
long long fatorial_recursivo(int n) {
    if (n <= 1) {
        return 1;
    }

    return n * fatorial_recursivo(n - 1);
}

/* --------------------------------------------------------------- */

int main() {
    int n;

    printf("Informe um numero inteiro positivo: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Erro: fatorial nao e definido para numeros negativos.\n");
        return 1;
    }

    long long result_iter = fatorial_iterativo(n);
    long long result_rec  = fatorial_recursivo(n);

    printf("\n--- Resultado ---\n");
    printf("Iterativo : %d! = %lld\n", n, result_iter);
    printf("Recursivo : %d! = %lld\n", n, result_rec);

    printf("\n--- Complexidade assintotica ---\n");
    printf("Iterativo  |  Tempo: O(n)  |  Espaco: O(1)\n");
    printf("Recursivo  |  Tempo: O(n)  |  Espaco: O(n)  [pilha de chamadas]\n");

    return 0;
}