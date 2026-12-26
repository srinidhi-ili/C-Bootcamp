#include <stdio.h>
#include<stdlib.h>
int main() {
	int n, k;
	scanf("%d %d", &n, &k);
	int arr[n];
	for(int i=0;i <n; i++){
	    scanf("%d ", &arr[i]);
	}
	int diff;
	int minDiff=999999;
	int small;
	
	
	for(int i=0;i < n; i++){
	   diff = abs(arr[i]-k);
	   if(diff<minDiff){
	       minDiff = diff;
	       small=arr[i];
	   } else if(diff==minDiff&&arr[i]<small){
	       small = arr[i];
	   }
	   
	    
	    }
	    printf("%d", small);
	    return 0;
	    
	    
	    
	    
	

}

