#include<stdio.h>
#define LOG(msg)printf("%s:%d:%s\n",__FILE__,__LINE__,msg)
int main(){
    LOG("PROGRAM IS STARTED");
    int a=100;
    int b=200;
    int sum=0;
    LOG("input is obtained");
    sum=a+b;
    LOG("sum is calculated");
    printf("sum=%d\n",sum);
    LOG("PROGRAM IS COMPLETED");
    return 0;
}