#include<stdio.h>
int main(){
    int n;
    printf("enter the siz of array:\n");
    scanf("%d",&n);

    int arr[n][n];
    int arr1[n][n];
    int arr2[n][n];
    printf("enter arr:\n");
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    printf("enter arr1:\n");
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&arr1[i][j]);
        }
    }
    printf("multiplication of array is:\n");
     for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
           arr2[i][j]=arr[i][j]*arr1[i][j];
        }
    }
     for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("%d ",arr2[i][j]);
        }
        printf("\n");
    }
}