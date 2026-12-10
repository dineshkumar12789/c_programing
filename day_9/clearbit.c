#include<stdio.h>
int main(){
    unsigned char n=10;
    unsigned char N;
    int m=3;
    N=n&(~(1U<<m));
    printf("result=%u",N);
}