#include<stdio.h>
#include<stdint.h>

void printbits( uint32_t a,int b){
    for(int i=b-1;i>=0;i--){
     int bit=((a>>i)& 1);
     printf("%d",bit);
     if(i%4==0 && i!=0){
        printf(" ");
     }
     
    }
    printf("\n");
}
int main(){
    //uint8_t a=13;
    // uint16_t a=13;
      uint32_t a=13;
      printbits(a,32);
    //int a=13;
    
   /*for(int i=7;i>=0;i--){
     int bit=((a>>i)& 1);
     printf("%d",bit);
     if(i%4==0 && i!=0){
        printf(" ");
     }
     
    }
    printf("\n");*/
}