#include <stdio.h>
int sumNatural(int n) {
    if (n < 0)
        return 0;
    if (n == 0)
        return 0;
    return n + sumNatural(n - 1);
}
int main() {
    int n;
    scanf("%d", &n);
    printf("sum = %d", sumNatural(n));
    return 0;
}