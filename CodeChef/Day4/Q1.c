#include <stdio.h>
int main() {
	int t;
	scanf("%d", &t);
	while(t-->0){
	    int n, k;
	    scanf("%d %d", &n, &k);
	    int count = 0;
	    
	    for(int i = 0; i < n; i++){
	        int h;
	        scanf("%d", &h);
	        if(h>k){
	            count += 1;
	        }
	    }
	    printf("%d\n", count);
	}
	return 0;
}

