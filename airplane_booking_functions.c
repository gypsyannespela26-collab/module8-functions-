#include <stdio.h>

float calculateFare(char travelClass) {
    return (travelClass == 'E' || travelClass == 'e') ? 2500 : 6500;
}
float checkBaggage(char travelClass, int baggageKg) {
    int baggageAllowance = (travelClass == 'E' || travelClass == 'e') ? 20 : 40;
    if (baggageKg > baggageAllowance) {
        return 150 * (baggageKg - baggageAllowance);
    }
    return 0;
}
void printTicket(char travelClass, int baggageKg, float totalFare, float excessBaggage) {
    printf("----- BOARDING SUMMARY -----\n");
    if (travelClass == 'E' || travelClass == 'e') {
        printf("Travel Class: Economy Class.\n");
    } else {
        printf("Travel Class: Business Class.\n");
    }
    printf("Baggage Weight: %d kg\n", baggageKg);
    printf("Total Fare: PHP %.2f\n", totalFare);
    printf("Excess Baggage Fee: PHP %.2f\n", excessBaggage);
}
int main() {
    char travelClass;
    int baggageKg;
    printf("Enter Travel Class (E for Economy, B for Business): ");
    scanf(" %c", &travelClass);
    printf("Enter Baggage Weight (in kg): ");
    scanf("%d", &baggageKg);

    float fare = calculateFare(travelClass);
    float excessBaggageFee = checkBaggage(travelClass, baggageKg);
    float totalFare = fare + excessBaggageFee;

    printTicket(travelClass, baggageKg, totalFare, excessBaggageFee);

    return 0;
}