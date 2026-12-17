#include <stdio.h>
int main() {
	int t;
	scanf("%d", &t);
	while(t-->0){
	    int n, rev=0;
	    scanf("%d", &n);
	    while(n>0){
	        int digit = n%10;
	        rev = rev*10+digit;
	        n = n/10; 
	    }
	    printf("%d\n", rev);
	    
	}
	return 0;

}

