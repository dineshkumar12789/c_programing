#include<stdio.h>
int main(){
    int n;
    printf("enter the size of array:\n");
    scanf("%d",&n);
    int arr[n][n];
    printf("enter the array element:\n");
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    printf("sprial matrix id:\n");
    for(int i=0;i<n;i++){
        for(int j=i;j<n-i;j++){
            printf("%d ",arr[i][j]);
        }
        for(int j=i+1;j<n-i;j++){
            printf("%d ",arr[j][n-i-1]);
        }
        for(int j=n-i-2;j>=i;j--){
            printf("%d ",arr[n-i-1][j]);
        }
        for(int j=n-i-2;j>i;j--){
            printf("%d ",arr[j][i]);
        }
    }
    return 0;
}