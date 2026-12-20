#include <stdio.h>
#include <ctype.h>
int main(){
    char str[100];
    scanf("%s", str);
    int vowel = 0, conso = 0;
    for(int i=0; str[i]!='\0';i++){
        char ch = tolower(str[i]);
        if(ch == 'a' || ch == 'e'|| ch == 'i' || ch == 'o' || ch == 'u'){
            vowel += 1;

        }
        else{
            conso += 1;
        }
        
    }
    printf("Vowels = %d\n", vowel);
    printf("Consonants = %d\n", conso);
    return 0;


}