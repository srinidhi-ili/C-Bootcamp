//Celsius to Fahrenheit
#include <stdio.h>
int main(){
    float C, F;
    printf("Enter Celsius:");
    scanf("%f", &C);
    F = (C*9/5)+32;
    printf("Fahrenheit:%f", F);
    return 0;
}
