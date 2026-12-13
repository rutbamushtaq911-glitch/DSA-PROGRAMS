#include <stdio.h>
int ackermann(int m, int n) {
    if (m == 0) {
        return n + 1;
    } else if (n == 0) {
        return ackermann(m - 1, 1);
    } else {
        return ackermann(m - 1, ackermann(m, n - 1));
    }
}
void displayAckermann(int m, int n) {
    if (m < 0 || n < 0) {
        printf("Enter non-negative numbers");
    } else {
        printf("Ackermann value = %d", ackermann(m, n));
    }
}
int main() {
    int m, n;
    scanf("%d%d", &m, &n);
    displayAckermann(m, n);
    return 0;
}
