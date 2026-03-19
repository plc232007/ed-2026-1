#include <stdio.h>

int main() {
    int n, i, acumulo;
    float media;

    i = 0;
    acumulo = 0;

    while (acumulo <= 100) {
        printf("Informe um numero: ");
        scanf("%d", &n);

        if (acumulo + n > 100) {
            printf("Esse valor faria a soma passar de 100. Encerrando.\n");
            break;
        }

        acumulo += n;
        i++;
    }

    if (i > 0) {
        media = (float)acumulo / i;
        printf("A soma dos valores foi: %d\n", acumulo);
        printf("A media dos valores inseridos foi: %.2f\n", media);
    } else {
        printf("Nenhum valor valido foi inserido.\n");
    }

    return 0;
}