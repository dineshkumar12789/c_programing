#include<stdio.h>
int main(){
    int electricity;
    printf("enter the electricity to calculate the bill:\n");
    scanf("%d",&electricity);
    if(electricity>0 && electricity<100){
        int r=2;
        int e=electricity-100;
        printf("the total  bill is %d:",r*e);
    }
    else if(electricity>101 && electricity<200){
        int r=3;
        int e=electricity-100;
        printf("the total  bill is %d:",r*e);
    }
    else if(electricity>201 && electricity<500){
        int r=4;
        int e=electricity-100;
        printf("the total  bill is %d:",r*e);
    }
    else if(electricity>500){
        int r=5;
        int e=electricity-100;
        printf("the total  bill is %d:",r*e);
    }
}