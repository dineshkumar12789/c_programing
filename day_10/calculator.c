#include<stdio.h>
int main(){
    char operator;
    float num1,num2,result;
    printf("Enter the operator and nubers to perform the operation");
    scanf("%c%f%f",&operator,&num1,&num2);
    switch (operator)
    {
    case '+':
    printf("the sum of two number is:%.2lf:",num1+num2);
    break;
    case '-':
    printf("the substraction of two number is:%.2lf:",num1-num2);
    break;
     case '*':
    printf("the multiply  of two number is:%.2lf:",num1*num2);
    break;
     case '/':
     if(num2==0)
     {
        printf("invalid ");
     }else{
    printf("the division of two number is:%.2lf:",num1/num2);
     }
    break;
    default:
    printf("invalid");
        break;
    }

}