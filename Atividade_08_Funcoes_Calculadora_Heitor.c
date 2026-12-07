#include <stdio.h>

double areaCirculo(double raio) {
    return 3.14159 * raio * raio;
}

double areaRetangulo(double base, double altura) {
    return base * altura;
}

double areaTriangulo(double base, double altura) {
    return (base * altura) / 2.0;
}

int main() {
    int opcao;
    double raio, base, altura;

    printf("--- CALCULADORA GEOMETRICA ---\n");
    printf("1 - Circulo\n");
    printf("2 - Retangulo\n");
    printf("3 - Triangulo\n");
    printf("Escolha uma opcao: ");
    scanf("%d", &opcao);

    if (opcao == 1) {
        printf("Digite o raio: ");
        scanf("%lf", &raio);
        printf("AREA DO CIRCULO = %.2lf\n", areaCirculo(raio));
    }
    else if (opcao == 2) {
        printf("Digite a base: ");
        scanf("%lf", &base);
        printf("Digite a altura: ");
        scanf("%lf", &altura);
        printf("AREA DO RETANGULO = %.2lf\n", areaRetangulo(base, altura));
    }
    else if (opcao == 3) {
        printf("Digite a base: ");
        scanf("%lf", &base);
        printf("Digite a altura: ");
        scanf("%lf", &altura);
        printf("AREA DO TRIANGULO = %.2lf\n", areaTriangulo(base, altura));
    }
    else {
        printf("Opcao invalida!\n");
    }

    return 0;
}