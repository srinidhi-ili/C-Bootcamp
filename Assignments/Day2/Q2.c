//Armstrong Number
#include<stdio.h>
#include <math.h>
int main(){
    int n, temp, rem, sum = 0, count = 0;
    scanf("%d", &n);
    temp = n;
    while(temp>0){
        count += 1;
        temp/=10;
    }
    temp = n;
    while(temp>0){
        rem = temp%10;
        sum = sum+ pow(rem, count);
        temp = temp/10;

    }
    if(sum == n){
        printf("YES\n");

    }else {
        printf("NO\n");
    }
    return 0;
}