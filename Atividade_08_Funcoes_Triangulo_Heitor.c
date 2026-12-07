#include <stdio.h>

int eTrianguloValido(double a, double b, double c) {
    return (a + b > c) && (a + c > b) && (b + c > a);
}

void classificarTriangulo(double a, double b, double c) {
    if (a == b && b == c)
        printf("TRIANGULO EQUILATERO\n");
    else if (a == b || a == c || b == c)
        printf("TRIANGULO ISOSCELES\n");
    else
        printf("TRIANGULO ESCALENO\n");
}

int main() {
    double a, b, c;

    printf("Lado A: ");
    scanf("%lf", &a);
    printf("Lado B: ");
    scanf("%lf", &b);
    printf("Lado C: ");
    scanf("%lf", &c);

    if (eTrianguloValido(a, b, c))
        classificarTriangulo(a, b, c);
    else
        printf("NAO FORMA UM TRIANGULO\n");

    return 0;
}