//factorial 
#include <stdio.h>
long long  fact(int n) {
    if (n == 0) {
        return 1;
    } else {
        return n * fact(n - 1);
    }
}
int main() {
    int t;
    scanf("%d", &t);
    while (t-- > 0) {
        int n;
        scanf("%d", &n);
        printf("%lld\n", fact(n));
    }
    return 0;
}
