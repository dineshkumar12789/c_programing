#include<stdio.h>
int main(){
    int n;
    printf("enter the value for matrix size:");
    scanf("%d",&n);
    int arr[n][n];
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    
    printf("the matrix is:\n");
      for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(i==0 || j==0 || i==n-1 || j==n-1){
                printf("%d ",arr[i][j]);
            }
            else{
                printf("  ");
            }
            
        }
        printf("\n");
    }

   
}