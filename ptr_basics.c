#include <stdio.h> 
int main (){

    int x = 20;
    int *p = &x;
    int **pp = &p;
    
    printf("The value of x in three ways is %d %d %d \n",x,*p,**pp);

    printf("The address of x in two ways is %p %p \n",&x,p);

    printf("The address of p itself is equal to %p\n",&p);

    *p = 50;

    printf("The value of x modified through pointer is %d ",x);

    return 0;
}