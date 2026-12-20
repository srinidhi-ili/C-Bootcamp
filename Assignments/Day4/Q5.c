#include <stdio.h>
int main(){
    char str[100];
    scanf("%s", &str);
    int len =0;
    for(int i=0; str[i]!='\0';i++){
        len += 1;
    }
    printf("%d", len);
    return 0;

}