#include <stdio.h>
#include <string.h>
int main(){
    char arr[100];
    fgets(arr,sizeof(arr),stdin);
    printf("%s",arr);
}