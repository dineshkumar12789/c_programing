#include<stdio.h>
int largest1(int arr[],int n){
    int max=arr[0];
    int max_index=0;

    for(int i=0;i<n;i++){
        if(arr[i]>max){
            max=arr[i];
            max_index=i;

        }
    }
    return max_index;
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
    int largest=largest1(arr,n);
    printf("the index of the largest number in the array is:%d",largest);
}