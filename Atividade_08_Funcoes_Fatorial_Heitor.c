#include <stdio.h>

int calcularFatorial(int n) {
    int fat = 1;

    for (int i = 2; i <= n; i++) {
        fat *= i;
    }

    return fat;
}

int main() {
    int n;

    printf("Digite o valor de N: ");
    scanf("%d", &n);

    printf("FATORIAL = %d\n", calcularFatorial(n));

    return 0;
}