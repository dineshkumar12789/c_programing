#include<stdio.h>
int count(int n){
   static int a=0;
    a++;
    return a;
}
int main(){
    int n=0;
    printf("enter a number");
    scanf("%d",&n);
    printf("count:%d",count(n));
    printf("count:%d",count(n));
    printf("count:%d",count(n));
    printf("count:%d",count(n));
    return 0;
}