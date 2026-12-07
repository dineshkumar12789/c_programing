#include "NUMBERS.h"
int isprime(int a){
    if(a==1){
        
        return 1;
    }
    else if(a==0){
        
        return 0;
    }
    else if(a<0){
      
        return 0;

    }
    int flag=0;
    for(int i=2;i<=a/2;i++){
        if(a%i==0){
            flag=1;
            break;
        }
    }
    if(flag==0){
      return 1;
    }else{
       return 0;
    }
    return 0;
}