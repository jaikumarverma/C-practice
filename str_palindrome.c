#include <stdio.h>

int mystrlen(char*p);

int main(){
    char s[100];

    printf("Enter the string : ");
    scanf("%99s",s);

   int len = mystrlen(s);
   int isPal = 1;

   for(int i = 0;i<len/2;i++){
        if(s[i] != s[len-i-1]){
            isPal = 0;
        }
   }

   if(isPal){
    printf("Palindrome.");
   }

   else{
    printf("Not Palindrome.");
   }
    
   return 0;

}

int mystrlen(char*p){
    int len = 0;
    while(p[len] !='\0'){
        len++;
    }

    return len;
}