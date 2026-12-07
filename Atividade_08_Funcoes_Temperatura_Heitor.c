#include <stdio.h>

double fahrenheitParaCelsius(double f) {
    return (5.0 / 9.0) * (f - 32.0);
}

int main() {
    double fahrenheit;
    double celsius;

    printf("Digite a temperatura em Fahrenheit: ");
    scanf("%lf", &fahrenheit);

    celsius = fahrenheitParaCelsius(fahrenheit);

    printf("A sua temperatura em Celsius e: %.2lf\n", celsius);

    return 0;
}