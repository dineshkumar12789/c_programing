#include<stdio.h>
int main(){
    int num=0;
    printf("enter the number:");
    scanf("%d",&num);
    if(num==0)
    {

        printf("entered number is zero");
    }
    else if(num<0){
        printf("entered number is negative");
    }
    else{
        printf("entered number is positive");
    }

}