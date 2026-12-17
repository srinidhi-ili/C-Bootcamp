#include <stdio.h>
int main() {
	int t;
	scanf("%d", &t);
	while(t-->0){
	    int a;
	    scanf("%d",&a);
	    int last = a%10;
	    while(a>=10){
	        
	        a=a/10;
	    }
	    int first = a;
	    
	    int sum = last+first;
	    
	    printf("%d\n", sum);
	    
	}
	return 0;
}

