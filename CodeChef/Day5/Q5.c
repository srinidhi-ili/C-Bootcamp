#include <stdio.h>
int main() {
    int t;
    scanf("%d", &t);
    while(t--) {
        int n;
        scanf("%d", &n);
        int a[n], b[n];
        for(int i = 0; i < n; i++) {
            scanf("%d", &a[i]);
        }
        for(int i = 0; i < n; i++) {
            scanf("%d", &b[i]);
        }
        int countA = 0, maxA = 0;
        int countB = 0, maxB = 0;
        for(int i = 0; i < n; i++) {
            if(a[i] > 0) {
                countA++;
                if(countA > maxA) {
                    maxA = countA;
                }
            }
            else {
                countA = 0;
            }
            if(b[i] > 0) {
                countB++;
                if(countB > maxB) {
                    maxB = countB;
                }
            }
            else {
                countB = 0;
            }
        }
        if(maxA > maxB) {
            printf("OM\n");
        }
        else if(maxB > maxA) {
            printf("ADDY\n");
        }
        else {
            printf("DRAW\n");
        }
    }

    return 0;
}
