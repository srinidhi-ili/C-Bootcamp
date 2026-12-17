//Sum of Digits
#include <stdio.h>
int sumOfDigits(int n) {
    if (n == 0) {
        return 0;
    }
    int r = n % 10;
    return r + sumOfDigits(n / 10);
}
int main() {
    int n;
    scanf("%d", &n);
    printf("Sum of digits = %d", sumOfDigits(n));
    return 0;
}
