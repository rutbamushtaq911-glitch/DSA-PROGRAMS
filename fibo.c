#include <stdio.h>
int fibonacci(int n) {
    if (n == 0) {
        return 0;
    }
    if (n == 1) {
        return 1;
    }
    return fibonacci(n - 1) + fibonacci(n - 2);
}
void displayFibonacci(int n, int i) {
    if (i == n) {
        return;
    }
    printf("%d ", fibonacci(i));
    displayFibonacci(n, i + 1);
}
int main() {
    int n;
    scanf("%d", &n);
    displayFibonacci(n, 0);
    return 0;
}
