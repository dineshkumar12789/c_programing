#include<stdio.h.>
int sum1(int n){
    if(n==0){
        return 0;
    }

    return n+sum1(n-1);
}
int main(){
    int n;
    printf("enter the number:");
    scanf("%d",&n);
    int sum=sum1(n);
    printf("the sum of number %d is %d",n,sum);

}
