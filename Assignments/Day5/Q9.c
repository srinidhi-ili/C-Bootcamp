
#include <stdio.h>
int myStrlen(const char *str) {
    int count = 0;

    while(*str != '\0') {
        count++;
        str++;
    }
    return count;
}
int main() {
    char str[100];
    scanf("%s", str);
    int length = myStrlen(str);
    printf("Length = %d\n", length);
    return 0;
}
