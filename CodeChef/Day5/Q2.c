#include <stdio.h>
#include<stdlib.h>
int main() {
    int t;
    scanf("%d", &t);
    while(t-->0){
        int x1, y1, x2, y2;
        
        scanf("%d %d %d %d", &x1, &y1, &x2, &y2);
        int x = abs(x1-x2);
        int y = abs(y1-y2);
        if(x>y){
            printf("%d\n", x);
        } else{
            printf("%d\n", y);
        }
        
        
    }
	

}

