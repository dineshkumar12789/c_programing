#include<stdio.h>
int main(){
    unsigned char N=10;
    unsigned char r;
    int n=3;
    r=(N>>n)&1U;
    printf("result:%u",r);

    

}