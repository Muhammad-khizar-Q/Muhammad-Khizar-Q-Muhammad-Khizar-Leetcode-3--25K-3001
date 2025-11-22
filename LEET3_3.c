#include <stdio.h>

void rotateMatrix(int n, int matrix[n][n]){
    int i, j;

    // For Transpose of matrix
    for (i= 0;i<n;i++){
        for (j=i+1;j<n;j++){
            int temp=matrix[i][j];
            matrix[i][j]=matrix[j][i];
            matrix[j][i]=temp;
        }
    }

    // For Reversing each row
    for (i=0;i<n;i++){
        int left=0,right=n-1;
        while(left<right){
            int temp=matrix[i][left];
            matrix[i][left]=matrix[i][right];
            matrix[i][right]=temp;
            left++;
            right--;
        }
    }
}

int main(){
    int n=3,i,j;
    int matrix[3][3]={
    {1, 2, 3},
    {4, 5, 6},
    {7, 8, 9}};

    rotateMatrix(n,matrix);

    for (i=0;i<n;i++) {
        for (j=0;j<n;j++){
            printf("%d ",matrix[i][j]);
        }
        printf("\n");
    }

    return 0;
}
