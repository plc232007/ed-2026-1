#include <stdio.h>

int main() {
    int saque;
    int n200, n100, n50, n20, n10, n5, n2;

    printf("Informe o valor do saque: ");
    scanf("%d", &saque);

    if (saque <= 0) {
        printf("Valor invalido.\n");
        return 0;
    }

    if (saque > 1000) {
        printf("Valor maximo permitido para saque: 1000.\n");
        return 0;
    }

    if (saque == 1 || saque == 3) {
        printf("Nao e possivel sacar esse valor com as cedulas disponiveis.\n");
        return 0;
    }

    n200 = saque / 200;
    saque = saque % 200;

    n100 = saque / 100;
    saque = saque % 100;

    n50 = saque / 50;
    saque = saque % 50;

    n20 = saque / 20;
    saque = saque % 20;

    n10 = saque / 10;
    saque = saque % 10;

    n5 = saque / 5;
    saque = saque % 5;

    n2 = saque / 2;
    saque = saque % 2;

    if (saque != 0) {
        printf("Nao e possivel sacar esse valor com as cedulas disponiveis.\n");
    } else {
        printf("Quantidade de notas:\n");
        printf("200: %d\n", n200);
        printf("100: %d\n", n100);
        printf("50 : %d\n", n50);
        printf("20 : %d\n", n20);
        printf("10 : %d\n", n10);
        printf("5  : %d\n", n5);
        printf("2  : %d\n", n2);
    }

    return 0;
}