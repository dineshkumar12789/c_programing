#include<stdio.h>
int main(){
    
    int n;
    printf("emter the size of array:");
    scanf("%d",&n);
    int arr[n];
    printf("enter the array element:");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }

    int target=0;
  
    printf("enter the target value:");
    scanf("%d",&target);
    int p1=0;
    int p2=n-1;
    while (p1<p2){
             if(target==arr[p1]+arr[p2]){
                printf("%d and %d is pair of %d",p1,p2,target);
                p1++;
                p2--;
            }
            else if(arr[p1]+arr[p2]<target){
                p1++;
             }
            else{
            p2--;
             }
        }
    return 0;
}