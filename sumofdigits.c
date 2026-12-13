#include <stdio.h>
int sumDigits(int n) {
    if (n == 0) {
        return 0;
    }
    return n % 10 + sumDigits(n / 10);
}
void displaySum(int n) {
    if (n < 0) {
        n = -n;
    }
    printf("Sum of digits = %d", sumDigits(n));
}
int main() {
    int n;
    scanf("%d", &n);
    displaySum(n);
    return 0;
}
