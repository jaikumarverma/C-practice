#include <stdio.h>

int main(){
    int n;
    printf("Enter the value of n : ");
    scanf("%d",&n);

    int a[n];
    int *p = a;

    for(int i = 0;i<n;i++){
        scanf("%d",(p+i));
    }

    printf("\n");

    printf("The elements of the array are : ");
    for(int i = 0;i<n;i++){
        printf("%d\t",*(p+i));
    }

    printf("\n");

    int sum = 0;

    for(int i = 0;i<n;i++){
        sum += *(p+i);
    }

    printf("The sum of elements of the array is = %d\n",sum);

    printf("The address of each element is : ");

    for(int i = 0;i<n;i++){
        printf("%p\t",p+i);
    }

    printf("\nGap between a[0] and a[1] in bytes : %ld\n",(char*)(p+1) - (char*)(p));

    int *q = a;
    for(int i = 0;i<n;i++){
        printf("%d\t",*q);  
        q++;
    }
    
    return 0;
} 