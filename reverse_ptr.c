#include <stdio.h>

void swap(int *a, int *b);
void reverse(int *arr, int n);

int main(){
    int n;
    printf("Enter the value of n : ");
    scanf("%d", &n);

    int a[n];
    for(int i = 0; i < n; i++){
        scanf("%d", a + i);
    }

    reverse(a, n);

    printf("The reversed array is : ");
    for(int i = 0; i < n; i++){
        printf("%d\t", *(a + i));
    }
    printf("\n");

    return 0;
}

void swap(int *a, int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}

void reverse(int *arr, int n){
    int *start = arr;
    int *end = arr + n - 1;
    while(start < end){
        swap(start, end);
        start++;
        end--;
    }
}