#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);
    while(t-->0){
        int a, b;
        scanf("%d %d", &a, &b);
        double first = a/0.10;
        double second = b/0.20;
        if(first>second){
            printf("First\n");
        } else if(first < second){
            printf("Second\n");
        } else{
            printf("Any\n");
        }
    }
	

}

