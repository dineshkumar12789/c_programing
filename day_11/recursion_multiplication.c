#include<stdio.h>
int multiple1(int n){
    if(n==1){
        return 1;

    }
    return n*multiple1(n-1);
}
int main(){
    int n;
    printf("enter the number: ");
    scanf("%d",&n);
    int multiple=multiple1(n);
    printf("the multiplication of %d is %d:",n,multiple);
    return 0;
}