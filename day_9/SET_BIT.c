#include<stdio.h>
int main(){
    unsigned char n=8;
    unsigned char N;
    int m=2;
    N=n|(1U<<m);
    printf("result=%u",N);


}