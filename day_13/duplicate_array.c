#include<stdio.h>
int main(){
    int n;
    printf("enter the number for array  size");
    scanf("%d",&n);
    int arr[n];
    for (int i = 0; i <n; i++){
        scanf("%d",&arr[i]);
    }
    int arr1[1000]={0};
    for(int i=0;i<n;i++){   
        if(arr[i]>=0 && arr[i]<1000 && arr1[arr[i]]==0){
            printf("%d ",arr[i]);
            arr1[arr[i]]=1;
        }

}
}