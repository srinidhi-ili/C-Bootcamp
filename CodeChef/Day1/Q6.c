#include <stdio.h>
int main() {
    int t;
    scanf("%d", &t);
    while(t-->0){
        int h,ts;
        float c;
        scanf("%d %f %d", &h, &c, &ts);
        int c01 = h>50;
        int c02 = c<0.7;
        int c03 = ts>5600;
        
        if (c01 && c02 && c03)
        {
            printf("10\n");
            
        }
        else if (c01 && c02)
        {
            printf("9\n");
            
        }
        else if(c02 && c03)
        {
            printf("8\n");
            
        }
        else if(c01&&c03)
        {
            printf("7\n");
            
        }
        else if(c01||c02||c03)
        {
            printf("6\n");
        }
        else
        {
            printf("5\n");
        }
        
    }
    return 0;
	

}

