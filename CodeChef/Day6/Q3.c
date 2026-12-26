#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    int a[n],b[n];
    for(int i=0;i<n;i++){
        scanf("%d %d",&a[i],&b[i]);
    }
    
    
    int x, y;
    scanf("%d %d", &x,&y);
    int result=0;
    for(int i=0;i<n;i++){
        
    if((x==a[i]&&y==b[i]) || (x==b[i]&&y==a[i])){
        result=1;
        break;
    }
  

}

  if(result == 1){
        printf("Yes");
    } else{
        printf("No");
    }

}

