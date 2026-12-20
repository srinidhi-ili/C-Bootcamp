#include <stdio.h>
int main() {
	int t;
	scanf("%d", &t);
	while(t-->0){
	    int x;
	    scanf("%d", &x);
	    if(x%5!=0){
	        printf("-1\n");
	    }
	    else{
	        printf("%d\n", (x/10)+(x%10/5));
	    }
	}
	return 0;	
}

