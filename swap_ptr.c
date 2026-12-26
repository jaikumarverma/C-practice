#include <stdio.h>

void swap(int *a,int *b);

int main(){

    int x,y;

    printf("Enter the value of x : ");
    scanf("%d",&x);

    printf("Enter the value of y : ");
    scanf("%d",&y);

    printf("The value of x and y before swap is X = %d Y = %d\n",x,y);

    swap(&x,&y);

    printf("The value of x and y after swap is X = %d Y = %d\n",x,y);

    return 0;
}


void swap(int *a , int *b){
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;

}