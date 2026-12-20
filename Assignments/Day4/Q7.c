#include <stdio.h>
int main(){
    char str[100];
    scanf("%s", &str);
    int len = 0;
    for(int i =0; str[i]!='\0'; i++){
        len += 1;


    }
    int ispalin = 1;
    for(int i = 0; i<len/2; i++){
        if (str[i]!=str[len - 1 -i]){
            ispalin = 0;
            break;
        }
    if(ispalin==1){
            printf("Palindrome\n");

        }
    else{
            printf("Not a Palindrome\n");
        }
        return 0;

}
}