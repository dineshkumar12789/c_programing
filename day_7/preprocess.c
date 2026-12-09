#include<stdio.h>
#define s(a) ((a)*(a))
#define a 100
int main()
{
int n=10;
int result=s(n);
printf("The square of %d is %d",n,result);
if(result==a){
    printf("Expected output is gotted");
}
else{
    printf("Expected output is not gotted");
}
return 0;


}