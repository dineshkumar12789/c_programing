#include<stdio.h>
int smallest1(int arr[],int n){
    int min=arr[0];
    int min_index=0;

    for(int i=0;i<n;i++){
        if(arr[i]<min){
            min=arr[i];
            min_index=i;

        }
    }
    return min_index;
}
int main(){
    int n;
   
    printf("enter the number:\n");
    scanf("%d",&n);
    printf("enter the array element:\n");
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int smallest=smallest1(arr,n);
    printf("the index of the largest number in the array is:%d",smallest);
}