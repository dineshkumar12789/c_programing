#include<stdio.h>
int main(){
    float volage;
    printf("enter the voltage value for checking the battery state:\n");
    scanf("%f",&volage);
    if(volage>=4.1){
        printf("battery is fulled");
    }
    else if(volage>3.7 && volage<4.1){
        printf("battery is good");
    }
    else if(volage>3.3 && volage<3.7)
    {
        printf("battery is low");

    }
    else if(volage<3.3)
    {
        printf("battery is critical");

    }
    else{
        printf("reject value");
    }
}