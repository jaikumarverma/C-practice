#include <stdio.h>

int main(){
    char s[100];
    printf("Enter the string : ");
    scanf("%s",s);

    int lenstr = 0;
    while(s[lenstr] != '\0'){
        lenstr++;
    }

    printf("The length of string is = %d\n",lenstr);
    
    char *p = s;
    while(*p != '\0'){
        p++;
    }

    int len = p - s;

    printf("%d\n",len);

    return 0;
}