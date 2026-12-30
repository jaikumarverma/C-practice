#include <stdio.h>

int mystrlen(char*p);

int main(){
    char s[100];

    printf("Enter the string : ");
    scanf("%99s",s);

    int len = mystrlen(s);
    int countvow = 0, countcons = 0;

    for(int i = 0;i<len;i++){
        if((s[i] >= 'A' && s[i] <= 'Z') || (s[i] >= 'a' && s[i] <= 'z')){
            if(s[i] == 'a'||s[i] == 'e'||s[i] == 'i'||s[i] == 'o'||s[i] == 'u'||s[i] == 'A'||s[i] == 'E'||s[i] == 'I'||s[i] == 'O'||s[i] == 'U'){
                countvow++;
            }
            else{
                countcons++;
            }
        }
    }

    printf("Vowels = %d\n",countvow);
    printf("Consonants = %d\n",countcons);

    return 0;
}

int mystrlen(char*p){
    int len = 0;
    while(p[len] != '\0'){
        len++;
    }

    return len;
}