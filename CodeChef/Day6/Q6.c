#include <stdio.h>

int main() {
	int t;
	scanf("%d",&t);
	while(t-->0){
	    long long n;
	    scanf("%lld", &n);
	    int coins = 0;
	    int height = 0;
	    while(coins <=n){
	        height ++;
	        coins = coins + height;
	    }
	    height--;
	    
	    printf("%d\n", height);
	}

}

