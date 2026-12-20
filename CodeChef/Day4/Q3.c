#include <stdio.h>
int main() {
	int t;
	scanf("%d", &t);
	while(t-->0){
	    int A,B,C;
	    scanf("%d %d %d", &A, &B, &C);
	    if(A>=B&&A>=C){
	        if(B>=C){
	            printf("%d\n", B);
	        }
	        else{
	            printf("%d\n", C);
	        }
	    } else if(B>=A&&B>=C){
	        if(A>=C){
	            printf("%d\n", A);
	        }
	        else{
	             printf("%d\n", C);
	        }
	    }
	    else{
	        if(A>=B){
	            printf("%d\n", A);
	        }
	        else{
	            printf("%d\n", B);
	        }
	    }
	}
	return 0;

}

