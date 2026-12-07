#include <stdio.h>

int main() {
    int quantidade;
    int numeros[10];

    printf("Quantos numeros voce vai digitar (maximo 10)? ");
    scanf("%d", &quantidade);

    while (quantidade <= 0 || quantidade > 10) {
        printf("Valor invalido! Digite um numero entre 1 e 10: ");
        scanf("%d", &quantidade);
    }

    int pos = 0;
    while (pos < quantidade) {
        printf("Digite o %do numero: ", pos + 1);
        scanf("%d", &numeros[pos]);
        pos++;
    }

    printf("\nNUMEROS NEGATIVOS:\n");
    for (int i = 0; i < quantidade; i++) {
        if (numeros[i] < 0) {
            printf("%d\n", numeros[i]);
        }
    }

    return 0;
}