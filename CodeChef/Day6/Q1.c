#include <stdio.h>
int main() {
	int n;
	scanf("%d", &n);
	int k;
	scanf("%d", &k);
	int arr[n];
	for(int i=0; i<n; i++){
	    scanf("%d", &arr[i]);
	}
	int flag = -1;
	for(int i=0;i<n;i++){
	    if(arr[i]==k){
	        flag = 1;
	    }
	}
	   
	 
	 
	if(flag == 1){
	    printf("Yes");
	} else if(flag==-1){
	     printf("NO");
	 }
	  

}
