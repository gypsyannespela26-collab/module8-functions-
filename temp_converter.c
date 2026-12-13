#include <stdio.h>

float celciusToFahrenheit(float c) {
    return (c * 9.0 / 5.0) + 32;
}
float fahrenheitToCelsius(float f) {
    return (f - 32) * 5.0 / 9.0;
}
int main() {
    int choice;
    printf("Temperature Conversion:\n");
    printf("1. Celsius to Fahrenheit\n");
    printf("2. Fahrenheit to Celsius\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1: {
            float c;
            printf("Enter temperature in Celsius: ");
            scanf("%f", &c);
            printf("%.1f Celsius = %.1f Fahrenheit\n", c, celciusToFahrenheit(c));
            break;
        }
        case 2: {
            float f;
            printf("Enter temperature in Fahrenheit: ");
            scanf("%f", &f);
            printf("%.1f Fahrenheit = %.1f Celsius\n", f, fahrenheitToCelsius(f));
            break;
        }
        default:
            printf("Invalid choice.\n");
    }
    return 0;
}