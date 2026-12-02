#include <stdio.h>

float calculateBMI(float weight, float height) {
    return weight / (height * height);
}

void categorizeBMI(float bmi) {
    if (bmi < 18.5) {
        printf("Category: Underweight\n");
    } else if (bmi < 25.0) {
        printf("Category: Normal\n");
    } else if (bmi < 30.0) {
        printf("Category: Overweight\n");
    } else {
        printf("Category: Obese\n");
    }
}

int main() {
    float weight;
    float height;
    float bmi;

    printf("Enter weight (kg): ");
    scanf("%f", &weight);

    printf("Enter height (m): ");
    scanf("%f", &height);

    categorizeBMI(bmi);

    return 0;
}
