#include<stdio.h>
int main(){
    int number1,number2,number3;
    printf("Enter the value to check whether  which number is largest\n");
    scanf("%d%d%d",&number1,&number2,&number3);
    if(number1>number2){
        if(number1>number3){
            printf("The greatest number is %d",number1);
        }
        else{
         printf("The greatest number is %d",number3);   
        }
    }
    else{
        if(number2>number3){
            printf("The greatest number is %d",number2);
        }
        else{
            printf("The greatest number is %d",number3);
        }
    }
}
