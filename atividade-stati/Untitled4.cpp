#include <stdio.h>
#include <stdlib.h>

int main() {
    int numeros[4];
    int maior;
    int i;
    
    for (i = 0; i < 4; i++) {
        printf("Digite o %d numero: ", i + 1);
        scanf("%d", &numeros[i]);
    }

    maior = numeros[0];

    for (i = 1; i < 4; i++) {
        if (numeros[i] > maior) {
            maior = numeros[i];
        }
    }

    printf("O maior numero digitado foi: %d\n", maior);

    return 0; 
}