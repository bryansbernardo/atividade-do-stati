#include <stdio.h>
#include <stdlib.h>

int main() {
    int numeros[6];
    int i, soma;
    
    for (i = 0; i < 6; i++) {
        printf("Digite o %d numero: ", i + 1);
        scanf("%d", &numeros[i]);
    }

    soma = numeros[1] + numeros[3] + numeros[5];
    
    printf("A soma das posicoes 1, 3 e 5 e: %d\n", soma);

    return 0;
}