#include <stdio.h>

    float calculateBMI(float weightKg, float heightM) {
        return weightKg / (heightM * heightM);
    }

    void categorizeBMI(float bmi) {
        if (bmi < 18.5) {
            printf("Category: Underweight\n");
        } else if (bmi >= 18.5 && bmi < 24.9) {
            printf("Category: Normal weight\n");
        } else if (bmi >= 25 && bmi < 29.9) {
            printf("Category:  Overweight\n");
        } else {
            printf("Category: Obesese\n");
        }
    }

    int main() {
        float weightKg;
        float heightM;
        float bmi;

        printf("Enter weight in kilograms: ");
        scanf("%f", &weightKg);

        printf("Enter height in meters: ");
        scanf("%f", &heightM);

        bmi = calculateBMI(weightKg, heightM);
        printf("Your BMI is: %.2f\n", bmi);
        categorizeBMI(bmi);

        return 0;
}