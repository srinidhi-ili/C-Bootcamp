// Smallest of notes
#include <stdio.h>
int main() {
    int t;
    scanf("%d", &t);
    while (t-- > 0) {
        int n;
        scanf("%d", &n);
        int notes = 0;
        while (n > 0) {
            if (n >= 100) {
                notes = notes + (n / 100);
                n = n % 100;
            } else if (n >= 50) {
                notes = notes + (n / 50);
                n = n % 50;
            } else if (n >= 10) {
                notes = notes + (n / 10);
                n = n % 10;
            } else if (n >= 5) {
                notes = notes + (n / 5);
                n = n % 5;
            } else if (n >= 2) {
                notes = notes + (n / 2);
                n = n % 2;
            } else {
                notes = notes + n;
                n = 0;
            }
        }
        printf("%d\n", notes);
    }
    return 0;
}
