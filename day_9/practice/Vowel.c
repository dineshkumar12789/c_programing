#include<stdio.h>
int main(){
    char ch;
    printf("Enter the character to check whether it is vowels or digits or special symbol or constant");
    scanf("%c",&ch);
    switch(ch){
        case 'a':case 'e':case 'i':case 'o':case 'u':
        printf("%c is vowel",ch);
        break;
        case '0':case '1':case '2':case '3':case '4':case '5':case '6':case '7':case '8':case '9':
        printf("%c is digit",ch);
        break;
        default:
            if(ch>='a'&& ch <='z'){
                printf("%c is constant",ch);
            }
            else{
                printf("%c is a special symbol",ch);
            }
            break;
        

    }
}