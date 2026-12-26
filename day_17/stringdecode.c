#include<stdio.h>
int main(){
    char arr[100];
    int count =1;
    scanf("%[^\n]",arr);

    for(int i=0;arr[i]!='\0';i++){
        int count=0;
        char ch=arr[i];
        while(arr[i+1]>='0' && arr[i+1]<='9')
        {
            count=count*10+(arr[i+1]-'0');
            i++;
        }
        for(int j=0;j<count;j++){
            printf("%c",ch);
        }
    }

}