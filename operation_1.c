#include<stdio.h>
#include<math.h>
int palindrome(int a){
    int temp=a,rev=0;
    while(temp!=0){
        rev=rev*10+temp%10;
        temp/=10;
    }

    if(rev==a){
        return 1;
    }
    else{
        return 0;
    }
}
int armstrong(int a){
    int temp=a,sum=0,digits=0;
    while(temp!=0){
        digits++;
        temp/=10;
    }
    temp=a;
    while(temp!=0){
        sum+=pow(temp%10,digits);
        temp/=10;
    }
    if(sum==a){
        return 1;
    }
    else{
        return 0;
    }
}
int isprime(int a){
    if(a==1){
        
        return 1;
    }
    else if(a==0){
        
        return 0;
    }
    else if(a<0){
      
        return 0;

    }
    int flag=0;
    for(int i=2;i<=a/2;i++){
        if(a%i==0){
            flag=1;
            break;
        }
    }
    if(flag==0){
      return 1;
    }else{
       return 0;
    }
    return 0;
}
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