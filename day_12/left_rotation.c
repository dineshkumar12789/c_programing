#include<stdio.h>
int main(){
    int n;
   
    printf("enter the number for array size:\n");
    scanf("%d",&n);
     int arr[n];
    printf("enter the array element:\n");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    for(int j=0;j<3;j++){
    int temp=arr[0];
    for(int i=0;i<n-1;i++){
        arr[i]=arr[i+1];
    }
    arr[n-1]=temp;
}
     for(int j=0;j<n;j++){
        printf("%d",arr[j]);
     }

}