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
    int temp=arr[n-1];
    for(int i=n-1;i>=0;i--){
        arr[i]=arr[i-1];
    }
    arr[0]=temp;
}
     for(int j=0;j<n;j++){
        printf("%d",arr[j]);
     }

}