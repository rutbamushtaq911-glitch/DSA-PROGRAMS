#include <stdio.h>
int factorial(int n) {
    if (n == 0 || n == 1) {
        return 1;
    }
    return n * factorial(n - 1);
}
void displayFactorial(int n) {
    if (n < 0) {
        printf("Factorial is not defined for negative numbers");
    } else {
        printf("Factorial = %d", factorial(n));
    }
}
int main() {
    int n;
    scanf("%d", &n);
    displayFactorial(n);
    return 0;
}
