#include <stdio.h>
#include <stdlib.h>

int main() {
    int numeros[4];
    int i, pares = 0;

    for (i = 0; i < 4; i++) {
        printf("Digite o %d numero: ", i + 1);
        scanf("%d", &numeros[i]);

        if (numeros[i] % 2 == 0) {
            pares++;
        }
    }

    printf("Quantidade de numeros pares: %d\n", pares);

    return 0;
}