#include <stdio.h>

int calcular_potencia (int base, int expoente) {
    
    int acumulo;
    
    acumulo = 1;
    for (int i = 0;i < expoente; i++) {
        acumulo *= base;
    }

    return acumulo;

}

int main() {
    int base = 2;
    int expoente = 3;
    int resultado;

    resultado = calcular_potencia(base, expoente);

    printf("%d elevado a %d = %d\n", base, expoente, resultado);

    return 0;
}