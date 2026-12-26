#include <stdio.h>
#include<stdlib.h>
int main() {
	int t;
	scanf("%d", &t);
	while(t-->0){
	    int x,y;
	    scanf("%d %d", &x ,&y);
	    int chef =0, chefina=0;
	    if(x%10 ==0){
	            chef = x/10;
	        } else{
	            chef = (x/10)+1;
	            }
	    if(y%10 ==0){
	            chefina = y/10;
	        } else{
	            chefina = (y/10)+1;
	            }
	            printf("%d\n", abs(chefina-chef));
	   

}

}