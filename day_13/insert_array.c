#include<stdio.h>
int main (){
    int n;
    printf("enter the number for array size:\n");
    scanf("%d",&n);
    int arr[n]; 
    for (int i = 0; i <n; i++){
        scanf("%d",&arr[i]);
    }
    int val,pos;
    printf("enter the value to be inserted:\n");
    scanf("%d",&val);
    printf("enter the position to be inserted:\n");
    scanf("%d",&pos);
    for(int i=n-1;i>=pos;i--){
        arr[i+1]=arr[i];
    }
    arr[pos]=val;
    printf("the new array is:\n");
    for(int i=0;i<n+1;i++){
        printf("%d ",arr[i]);
    }
}