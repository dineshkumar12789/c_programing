#include<stdio.h>
int main(){
    int n;
    int arr1[256]={0};
    printf("enter the number for array size:\n");
    scanf("%d",&n);
    int arr[n]; 
    for (int i = 0; i <n; i++){
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<n;i++){
      arr1[arr[i]]=arr1[arr[i]]+1;
    }
    for(int i=0;i<n;i++){
      if(arr1[arr[i]]>0){
        printf("%d is %d\n",arr[i],arr1[arr[i]]);
        arr1[arr[i]]=0;
    }
  }
    return 0;
}