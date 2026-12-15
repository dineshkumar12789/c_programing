#include<stdio.h>
#include<string.h>
int main(){
    int n;
    int arry1[100];
    int even[100];
    int odd[100];

    printf("enter the size n:\n");
    scanf("%d",&n);
    if(n<0 && 100>n){
        printf("invalid size");
    }
    for(int i=0;i<n;i++){
        scanf("%d",&arry1[i]);
    }
    int even1=0;
    int odd1=0;
    for (int i=0;i<n;i++){
        if(arry1[i]%2==0){
            even[even1]=arry1[i];
            even1++;
        }
        else{
            odd[odd1]=arry1[i];
            odd1++;
        }
    }
    printf("original array is:");
    for(int i=0;i<n;i++){
        printf("%d\n",arry1[i]);
    }
    printf("even array is:");
    for(int i=0;i<even1;i++){
        printf("%d\n",even[i]);
    }
    printf("odd array is:");
    for(int i=0;i<odd1;i++){
        printf("%d\n",odd[i]);
    }


}