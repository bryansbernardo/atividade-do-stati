#include <stdio.h>
#include <stdlib.h>

int main() {
    float temperaturas[7];
    float soma = 0, media, maior, menor;
    int i, acima30 = 0;

    for (i = 0; i < 7; i++) {
        printf("Digite a temperatura do dia %d: ", i + 1);
        scanf("%f", &temperaturas[i]);
    }

    maior = temperaturas[0];
    menor = temperaturas[0];

    printf("\nTemperaturas:\n");

    for (i = 0; i < 7; i++) {
        printf("%.1f\n", temperaturas[i]);

        soma = soma + temperaturas[i];

        if (temperaturas[i] > maior) {
            maior = temperaturas[i];
        }

        if (temperaturas[i] < menor) {
            menor = temperaturas[i];
        }

        if (temperaturas[i] > 30) {
            acima30++;
        }
    }

    media = soma / 7;

    printf("\nMedia: %.1f °C\n", media);
    printf("Maior: %.1f °C\n", maior);
    printf("Menor: %.1f °C\n", menor);
    printf("Dias acima de 30°C: %d\n", acima30);

    return 0;
}