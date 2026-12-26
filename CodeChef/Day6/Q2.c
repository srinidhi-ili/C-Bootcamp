#include <stdio.h>
#include<string.h>
int main() {
    char str[100];
    scanf("%s", str);
    char ch;
    scanf(" %c",&ch);
 
    int flag = -1,l=strlen(str);
    for(int i=0; i<l; i++){
        if(str[i]==ch){
        flag = i;
        break;
        }
        
    }
    if(flag == -1){
        printf("-1");
    } else{
        printf("%d", flag);
    }

}

