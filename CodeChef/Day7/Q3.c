#include <stdio.h>
int main() {
    int arr[8] = {6, 5, 3, 1, 8, 7, 2, 4};
    int temp;
    for(int i = 0; i < 8; i++) {
        for(int j = 0; j < 7; j++) {
            if(arr[j] > arr[j+1]) {
                temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }

        }
    }
    for(int i = 0; i < 8; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}