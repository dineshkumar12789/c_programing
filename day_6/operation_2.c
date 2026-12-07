//HEADER CREATION
#include<stdio.h>
#include"NUMBERS.h"

int main(){
    int n=0,a=0,b=0;
    printf("enter the options to perform the operations\n");
    printf("1.palindrome\n2.prime\n3.armstrong\n");
    scanf("%d",&n);
    printf("enter the number to perform the operation\n");
    scanf("%d%d",&a,&b);
    switch(n){
        case 1:
        if(palindrome(a)){
            printf("palindrome");
        }else
        { 
            printf("not palindrome");
         }
        
        break;
        case 2:
        if(isprime(a)){
            printf("prime");
        }else{
            printf("not prime");
        }
        break;
        case 3:
        if(armstrong(a)){
            printf("armstrong");
        }else{
            printf("not armstrong");
        }

    }




}