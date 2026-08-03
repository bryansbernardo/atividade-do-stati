#include <stdio.h>
#include <stdlib.h>

int main() {
    int pontos[5];
    int i, maior, menor, soma = 0, media, acima70 = 0;

    for (i = 0; i < 5; i++) {
        printf("Digite a pontuacao do jogador %d: ", i + 1);
        scanf("%d", &pontos[i]);
    }

    maior = pontos[0];
    menor = pontos[0];

    for (i = 0; i < 5; i++) {
        soma = soma + pontos[i];

        if (pontos[i] > maior) {
            maior = pontos[i];
        }

        if (pontos[i] < menor) {
            menor = pontos[i];
        }

        if (pontos[i] > 70) {
            acima70++;
        }
    }

    media = soma / 5;

    printf("Maior pontuacao: %d\n", maior);
    printf("Menor pontuacao: %d\n", menor);
    printf("Media: %d\n", media);
    printf("Quantidade de jogadores com mais de 70 pontos: %d\n", acima70);

    return 0;
}