#include<stdio.h>
int main(){

    double amount;
    printf("enter the amount for calculating the tax");
    scanf("%lf",&amount);
    if(amount>200000.0){
        double tax=0.2;
        double total=amount*tax;
        printf("total amount with tax is:%lf",total);
        
    }
    else if(amount>100000&&amount<200000.0){
        double tax=0.3;
        double total=amount*tax;
        printf("total amount with tax is:%lf",total);
        
    }
    else if(amount>75000&&amount<100000.0){
        double tax=0.4;
        double total=amount*tax;
        printf("total amount with tax is:%lf",total);
        
    }
    else if(amount>50000&&amount<75000.0){
        double tax=0.5;
        double total=amount*tax;
        printf("total amount with tax is:%lf",total);
        
    }

}