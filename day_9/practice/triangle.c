#include<stdio.h>
int main(){
    int num1,num2,num3;
    printf("Enter the value to check whether the triangle is which type\n");
    scanf("%d%d%d",&num1,&num2,&num3);
    if(num1<=0||num2<=0||num3<=0){
        printf("Invalid\n");
    }
    else if (num1==num2&&num2==num3)
    {
        printf("Equilateral\n");
    }
    else if(num1==num2 || num2==num3 || num3==num1){
        printf("Isosceles\n");

    }
    else {
        printf("Scalene\n");

    }
    



}