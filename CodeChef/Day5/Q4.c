#include <stdio.h>
int main() {
    int t;
    scanf("%d", &t);

    while(t--) {
        int n;
        int a = 0;
        scanf("%d", &n);
        int arr[n];
        int min;

        for(int i = 0; i < n; i++) {
            scanf("%d", &arr[i]);
        }
        for(int i = 0; i < n; i++) {
            a += arr[i];
        }
        min = arr[0];
        for(int i = 1; i < n; i++) {
            if(arr[i] < min) {
                min = arr[i];
            }
        }
        printf("%d\n", a - min);
    }

    return 0;
}
