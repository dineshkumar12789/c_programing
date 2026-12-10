#include<stdio.h>
int main(){
    unsigned char N=10;
    unsigned char r;
    int n=1;
    r=N^(1U<<1);
    printf("result=%u",r);
}