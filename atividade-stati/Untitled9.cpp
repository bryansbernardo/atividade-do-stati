#include <stdio.h>
#include <stdlib.h>

int main() {
    int gols[5];
    int i, total = 0, media, maior, jogoMaior, acima2 = 0;

    for (i = 0; i < 5; i++) {
        printf("Digite os gols da partida %d: ", i + 1);
        scanf("%d", &gols[i]);
    }

    maior = gols[0];
    jogoMaior = 1;

    for (i = 0; i < 5; i++) {
        total = total + gols[i];

        if (gols[i] > maior) {
            maior = gols[i];
            jogoMaior = i + 1;
        }

        if (gols[i] >= 2) {
            acima2++;
        }
    }

    media = total / 5;

    printf("Total de gols: %d\n", total);
    printf("Media de gols: %d\n", media);
    printf("Partida com mais gols: Jogo %d\n", jogoMaior);
    printf("Quantidade de partidas com 2 ou mais gols: %d\n", acima2);

    return 0;
}