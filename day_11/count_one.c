#include<stdio.h>
int count(int n){
    if(n==0){
        return 0;
    }   
    if(n%10==1)    
    {
        return 1+count(n/10);
    }
    return count(n/10);
}
void binary(int n,int c,char b[]){
    
    if(n==0){
        return ;
    }
    int m=n%2;
    if(m==0||m==1){
         b[c-1]=m+'0';
    
         binary(n-1,c-1,b);
    }

}  
int main(){
   int n;
   printf("enter the number:");
   scanf("%d",&n);
   int c=count(n);
   printf("the count of one is:%d\n",c);
   int m=c;
   char b[c+1];
   binary(m,c,b);
   printf("the digit  is:%s",b);
}