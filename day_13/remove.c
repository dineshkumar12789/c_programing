#include<stdio.h>
int main(){
    int n;
    printf("enter the number for array size:\n");
    scanf("%d",&n);
    int arr[n]; 
    for (int i = 0; i <n; i++){
        scanf("%d",&arr[i]);
    }
    int val;
    printf("enter the value to be removed:\n");
    scanf("%d",&val);
    int count=0;
    for(int i=0;i<n;i++){
        if(arr[i]!=val){
            arr[count]=arr[i];
            count++;
        }
    }
    printf("the new array is:\n");
    for(int i=0;i<count;i++){
        printf("%d ",arr[i]);
    }
}