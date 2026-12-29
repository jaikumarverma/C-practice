#include <stdio.h>

int mystrlen(char *p);

int main(){
    char s[100];

    printf("Enter a string : ");
    scanf("%s",s);

    int len = mystrlen(s);

    int i = 0, j = len-1;
    while(i<j){
        char temp;
        temp = s[i];
        s[i] = s[j];
        s[j] = temp;
        i++;
        j--;
    }

    printf("Reversed : %s",s);

    return 0;
}

int mystrlen(char *p){
    int len = 0;
    while(p[len] != '\0'){
        len++;
    }

    return len;
}