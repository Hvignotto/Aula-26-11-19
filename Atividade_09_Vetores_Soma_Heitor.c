#include <stdio.h>

int main() {
    int qtd, i = 0;
    double total = 0.0, media;

    printf("Quantos numeros voce vai digitar? ");
    scanf("%d", &qtd);

    double numeros[qtd];

    while (i < qtd) {
        printf("Digite o %do numero: ", i + 1);
        scanf("%lf", &numeros[i]);
        total += numeros[i];
        i++;
    }

    printf("\nVALORES = ");
    for (i = 0; i < qtd; i++) {
        printf("%.1lf ", numeros[i]);
    }

    media = total / qtd;

    printf("\nSOMA = %.2lf\n", total);
    printf("MEDIA = %.2lf\n", media);

    return 0;
}