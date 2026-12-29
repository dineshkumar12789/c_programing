#include <stdio.h>

int main()
{
    int n;
    int arr[n], temp;

    scanf("%d",&n);
    printf("Enter  elements: ");

    for(int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    for(int i = 0; i < n; i++)
    {
        for(int j = i + 1; j < n; j++)
        {
            if(arr[i] > arr[j])
            {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }

    printf("Ascending order: ");

    for(int i = 0; i < n; i++)
    {
        printf("%d\n", arr[i]);
    }
    

    int x=arr[1]-arr[0];
    int y=arr[2]-arr[1];
    int diff=(x>y)?y:x;
    for(int i=0;i<n-1;i++){
        if(arr[i+1]-arr[i]>diff){
            printf("%d\n",diff+arr[i]);
            break;

        }
    }
    return 0;
}