#include<stdio.h>

int main()
{
    char ch[100];
    printf("enter the string:\n ");

    scanf("%99s",&ch);
    for(int i = 0; ch[i] != '\0'; i++){
        
        if(ch[i] >='A' && ch[i] <='Z')
        {
            ch[i]=ch[i]+32;
           
        }
           else if(ch[i] >='a' && ch[i] <='z')
        {
            ch[i]=ch[i]-32;
           
        }
        else{
          ch[i]=ch[i];
            
        }
    }
    printf("%s",ch);
}