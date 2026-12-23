#include<stdio.h>
int main(){
    char arr[100];
    int count =1;
    scanf("%[^\n]",arr);

    for(int i=0;arr[i]!='\0';i++){
    if(arr[i]==arr[i+1]){ 
        count++;
    }
    else{
        if(count>1){
            printf("%c%d \n",arr[i],count);
        }
            else{
                printf("%c\n",arr[i]);
            }
            count=1;
        }
    }
    return 0;


}


