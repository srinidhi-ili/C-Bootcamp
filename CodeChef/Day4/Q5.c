#include <stdio.h>
int main() {
    int t;
    scanf("%d", &t);
    while(t-->0){
        int a, x, b, y;
        scanf("%d %d %d %d", &a,&x,&b,&y);
        float alice = (float)a/x;
        float bob = (float)b/y;
        if(alice>bob){
            printf("Alice\n");
        } else if(alice<bob){
            printf("Bob\n");
        } else{
            printf("Equal\n");
        }
    }
    return 0;
}

