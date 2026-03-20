#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main (){
    // Ligou o cronometro
    clock_t tempo_inial = clock ();

    int soma = 10 + 20; 

    // Desligou o cronometro
    clock_t tempo_final = clock();

    double duracao = (double) (tempo_final - tempo_inial) / CLOCKS_PER_SEC;

    printf (" O tempo de execucao foi %.10f seg", duracao);

    return 0;

}