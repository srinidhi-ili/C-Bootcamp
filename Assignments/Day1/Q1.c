//Simple Interest
#include <stdio.h>
int main(){
    float P,R,T;
    printf("Enter Principle, Rate, Time:");
    scanf("%f %f %f", &P, &R, &T);
    float SI = (P*R*T)/100;
    printf("Simple Interest=%.2f", SI);
    return 0;
}