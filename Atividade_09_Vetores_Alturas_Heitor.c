#include <stdio.h>

int main() {
    int qtd, contMenores = 0;
    double altura, soma = 0.0;

    printf("Quantas pessoas serao digitadas? ");
    scanf("%d", &qtd);

    char nomes[qtd][50];
    int idades[qtd];

    for (int i = 0; i < qtd; i++) {
        printf("Dados da %da pessoa:\n", i + 1);
        printf("Nome: ");
        scanf("%s", nomes[i]);
        printf("Idade: ");
        scanf("%d", &idades[i]);
        printf("Altura: ");
        scanf("%lf", &altura);

        soma += altura;
        if (idades[i] < 16) {
            contMenores++;
        }
    }
    printf("\nAltura media: %.2lf\n", soma / qtd);
    printf("Pessoas com menos de 16 anos: %.1lf%%\n", (contMenores * 100.0) / qtd);

    for (int i = 0; i < qtd; i++) {
        if (idades[i] < 16) {
            printf("%s\n", nomes[i]);
        }
    }

    return 0;
}