#include <stdio.h>
void tryToDouble(int num) {
    num *= 2;
    printf("Inside tryToDouble: %d\n", num);
}

int main() {
    int number = 7;
    printf("Before calling tryToDouble: %d\n", number);
    tryToDouble(number);
    printf("After calling tryToDouble: %d\n", number);
    return 0;
}
