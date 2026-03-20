#include <stdio.h>

float calculo_imc (float peso, float altura) {

    return peso / (altura * altura);
     
}

void classificar_imc(float imc) {
    if (imc < 0) {
        printf("Dados invalidos.\n");
    } else if (imc < 18.5) {
        printf("Abaixo do peso\n");
    } else if (imc < 25.0) {
        printf("Peso normal\n");
    } else if (imc < 30.0) {
        printf("Acima do peso\n");
    } else {
        printf("Obesidade\n");
    }
}

int main() {
    float peso = 80.0;
    float altura = 1.75;
    float imc;

    imc = calculo_imc(peso, altura);

    printf("Peso: %.2f kg\n", peso);
    printf("Altura: %.2f m\n", altura);

    if (imc >= 0) {
        printf("IMC: %.2f\n", imc);
    }

    classificar_imc(imc);

    return 0;
}