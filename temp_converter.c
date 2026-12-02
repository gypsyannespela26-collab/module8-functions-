#include <stdio.h>

float celsiusToFahrenheit(float c) {
    return (c * 9 / 5) + 32;
}

float fahrenheitToCelsius(float f) {
    return (f - 32) * 5 / 9;
}

int main() {
    int choice;
    float value;
    float result;

    printf("1 - Celsius to Fahrenheit\n");
    printf("2 - Fahrenheit to Celsius\n");
    printf("Choice: ");
    scanf("%d", &choice);

    if (choice == 1) {
        printf("Enter Celsius value: ");
        scanf("%f", &value);
        result = celsiusToFahrenheit(value);
        printf("%.1f C = %.1f F\n", value, result);
    } else if (choice == 2) {
        printf("Enter Fahrenheit value: ");
        scanf("%f", &value);
        result = fahrenheitToCelsius(value);
        printf("%.1f F = %.1f C\n", value, result);
    } else {
        printf("Invalid choice\n");
    }

    return 0;
}
