#include<stdio.h>
#include<math.h>
int main(){
    double a,b,c;
    printf("Enter the value for quadratic equation:");
    if(scanf("%lf%lf%lf",&a,&b,&c)!=3)
        return 1;
    if(a==0.0)    {
        printf("It is not quardratic equation ");
        return 0;
    }
    double d=b*b-4.0*a*c;
    double two_a=2.0*a;
    if(d>0.0){
        double sqrt_d=sqrt(d);
        double r1=(-b+sqrt_d)/two_a;
        double r2=(-b-sqrt_d)/two_a;
        printf("Real and Distinct roots:%.2f and %.2f\n",r1,r2);
    }
    else if(d==0.0){
        double r=-b/two_a;
        printf("Real and equal:%.2f and %.2f\n",r,r);
    }
    else{
        double real_part=-b/two_a;
        double imag_part=sqrt(-d)/two_a;
        printf("complex roots:%,2f+%.2fi and %.2f-%.2fi\n",real_part,imag_part,real_part,imag_part);
    }
    
}