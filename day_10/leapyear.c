#include<stdio.h>
int main(){
    int year;
    printf("Enter the year to check whether the year is leap year or not:\n");
    scanf("%d",&year);
    printf("year is %s",year%4==0?"Leap year":"Not a leap year");
}