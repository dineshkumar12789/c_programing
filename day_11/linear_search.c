#include<stdio.h>
int linear_search(int arr[],int n,int key){
    if(n==0){
        return 0;

    }
    if(key==arr[n]){
        return n;

    }
    else{
        return linear_search( arr, n-1,key);
    }
    return -1;
}
int main(){
    int n;
    printf("enter the size of the array:\n");
    scanf("%d", &n);

    int arr[n];
    printf("enter the value for the array: ");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int key;
    printf("enter the key value to search: ");
    scanf("%d",&key);
    printf("The required value index is%d:",linear_search(arr,n,key));


}