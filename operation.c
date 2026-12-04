#include<stdio.h>
int add(int a,int b);
int power(int a,int b);
int gcd(int a,int b);
int isprime(int a);
/*int add(int a,int b){
    return a+b;
}
int power(int a,int b){
    int result=1;
    for(int i=0;i<b;i++){
        result*=a;
    }
    return result;
}
int gcd(int a,int b){
    while(b!=0){
        int temp=b;
        b=a%b;
        a=temp;
    }
    return a;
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
}*/
int main(){
    int a=0,b=0;
    printf("Enter two numbers");
    scanf("%d%d",&a,&b);
   /* int sum=add(a,b);
    int pow=power(a,b);
    int gc=gcd(a,b);
    int is_a_prime=isprime(a);
    if(is_a_prime==1){
        printf("%d is prime\n",a);
    }else{
        printf("%d is not prime\n",a);
    }
    int is_b_prime=isprime(b);
    if(is_b_prime==1){
        printf("%d is prime\n",b);
    }else{
        printf("%d is not prime\n",b);
    }
    return 0;*/
    printf("%d\n",add(a,b));
    printf("%d\n",power(a,b));    
    printf("%d\n",gcd(a,b));
    printf("%d\n",isprime(a));
}