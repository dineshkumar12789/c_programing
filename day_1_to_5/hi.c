#include <stdio.h>

int fib(int n)
{
    if(n == 1)
    {
        return 0;
    }

    if(n == 2)
    {
        return 1;
    }

    return fib(n-1) + fib(n-2);
}

int main()
{
    int n;

    printf("Enter the number: ");
    scanf("%d", &n);

    if(n < 0)
    {
        printf("Enter a non-negative number");
    }
    else
    {
        printf("Fibonacci value = %d", fib(n));
    }

    return 0;
}