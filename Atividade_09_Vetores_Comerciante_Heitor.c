#include <stdio.h>

int main() {
    int qtd, i = 0;
    char nome[50];
    double compra, venda, somaCompra = 0.0, somaVenda = 0.0;
    int faixas[3] = {0, 0, 0}; // [0]: <10%, [1]: 10% a 20%, [2]: >20%

    printf("Serão digitados dados de quantos produtos? ");
    scanf("%d", &qtd);

    while (i < qtd) {
        printf("Produto %d:\n", i + 1);
        printf("Nome: ");
        scanf("%s", nome);
        printf("Preço de compra: ");
        scanf("%lf", &compra);
        printf("Preço de venda: ");
        scanf("%lf", &venda);

        somaCompra += compra;
        somaVenda += venda;

        double margem = ((venda - compra) / compra) * 100.0;

        if (margem < 10.0)
            faixas[0]++;
        else if (margem <= 20.0)
            faixas[1]++;
        else
            faixas[2]++;

        i++;
    }

    printf("\nRELATORIO:\n");
    printf("Lucro abaixo de 10%%: %d\n", faixas[0]);
    printf("Lucro entre 10%% e 20%%: %d\n", faixas[1]);
    printf("Lucro acima de 20%%: %d\n", faixas[2]);
    printf("Valor total de compra: %.2lf\n", somaCompra);
    printf("Valor total de venda: %.2lf\n", somaVenda);
    printf("Lucro total: %.2lf\n", somaVenda - somaCompra);

    return 0;
}