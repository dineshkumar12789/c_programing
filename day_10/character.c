#include<stdio.h>
int main(){
    char ch;
    printf("Enter the charactor:");
    scanf("%c",&ch);
    if(ch>='a'&& ch<='z')printf("lower case");
    else if(ch>='A'&& ch<='Z')printf("upper case");
    else if(ch>='0'&&ch<='9')printf("digit");
    else if(ch=='-'||ch==' '||ch=='\n'||ch=='\t')printf("whitespace");
    else printf("invalid character");

}