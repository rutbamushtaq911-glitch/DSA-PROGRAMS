#include <stdio.h>
int gcd(int a, int b) {
    if (b == 0) {
        return a;
    }
    return gcd(b, a % b);
}
void displayGCD(int a, int b) {
    printf("GCD = %d", gcd(a, b));
}
int main() {
    int a, b;
    scanf("%d%d", &a, &b);
    displayGCD(a, b);
    return 0;
}











