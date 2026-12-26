#include <stdio.h>

int main(){
    //? For matrix addition the no of rows and no of columns of both matrix should be equal.

    int i, j;//*let i denotes no of rows and j denotes no of columns.

    printf("Enter the number of rows for both matrix : ");
    scanf("%d",&i);
    printf("Enter the number of columns for both matrix : ");
    scanf("%d",&j);

    int A[i][j] , B[i][j];

    printf("Enter the elements of Matrix A :\n");

    for(int k = 0;k<i;k++){
        for(int q = 0;q<j;q++){
            scanf("%d",&A[k][q]);
        }
    }

    printf("Enter the elements of Matrix B :\n");

    for(int k = 0;k<i;k++){
        for(int q = 0;q<j;q++){
            scanf("%d",&B[k][q]);
        }
    }

    int sum[i][j];
    for(int k = 0;k<i;k++){
        for(int q = 0;q<j;q++){
            sum[k][q] = A[k][q] + B[k][q];
        }
    }

    printf("Sum of matrices :\n ");
    
    for(int p = 0;p<i;p++){
        for(int r = 0;r<j;r++){
            printf("%d\t",sum[p][r]);
        }
        printf("\n");
    }
}