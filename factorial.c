#include <stdio.h>
 
int factorial(int n) {
    if (n <= 1) {
        return 1;
    }
    int result = n * factorial(n - 1);
    return result;
}
 
int main() {
    int num = 0;
    int result = factorial(num);
    printf("%d! = %d\n", num, result);
    return 0;
}
