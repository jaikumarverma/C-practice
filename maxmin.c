#include <stdio.h>

int main(){
    int n;
    
    printf("Enter the number of elements in the array : ");
    scanf("%d", &n);

    int a[n];
    for(int i = 0;i<n;i++){
        scanf("%d",&a[i]);
    }

    int max = a[0];
    int min = a[0];

    for(int i = 1;i<n;i++){
        if(a[i] > max){
            max = a[i];
        }
    }

    for(int i =1;i<n;i++){
        if(a[i] < min){
            min = a[i];
        }
    }

    printf("The maximum and minimum elements of array are : %d %d ",max,min);

    return 0;
}