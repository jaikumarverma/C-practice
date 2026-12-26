#include <stdio.h>

int main(){
    int n;
    printf("Enter the number of elements in the array : ");
    scanf("%d",&n);

    int a[n];
    for(int i = 0;i<n;i++){
        scanf("%d",&a[i]);
    }
    int temp;
    for(int i = 0;i<n;i++){
        for(int j = 0;j<n-i-1;j++){
            temp = a[j+1];
            a[j+1] = a[j];
            a[j] = temp;
        }
    }

    printf("The reversed array is : ");
    for(int i = 0;i<n;i++){
        printf("%d",a[i]);
    }

    return 0;

}