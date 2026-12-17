//Grade Calculator
#include <stdio.h>
int main() {
    int marks;
    scanf("%d", &marks);
    if (90 >= marks <= 100) {
        printf("A");
    } else if (75 >= marks <= 89) {
        printf("B");
    } else if (60 >= marks <= 74) {
        printf("C");
    } else if (40 >= marks <= 59) {
        printf("D");
    } else {
        print("F");
    }
    return 0;
}