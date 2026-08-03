#include <stdio.h>
#include <stdlib.h>

int main() {
    int numeros[4];
    int i, busca, encontrou = 0;

    for (i = 0; i < 4; i++) {
        printf("Digite o %d numero: ", i + 1);
        scanf("%d", &numeros[i]);
    }

    printf("Digite um numero para procurar: ");
    scanf("%d", &busca);

    for (i = 0; i < 4; i++) {
        if (numeros[i] == busca) {
            encontrou = 1;
        }
    }

    if (encontrou == 1) {
        printf("O numero existe no vetor.\n");
    } else {
        printf("O numero nao existe no vetor.\n");
    }

    return 0;
}