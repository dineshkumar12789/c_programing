#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    int a, b;
    char op;

    if(argc != 4)
    {
        printf("Usage: program num1 operator num2");
        return 1;
    }

    a = atoi(argv[1]);
    op = argv[2][0];
    b = atoi(argv[3]);

    switch(op)
    {
        case '+':
            printf("Result = %d", a + b);
            break;

        case '-':
            printf("Result = %d", a - b);
            break;

        case '*':
            printf("Result = %d", a * b);
            break;

        case '/':
            if(b == 0)
                printf("Division by zero is not possible");
            else
                printf("Result = %d", a / b);
            break;

        default:
            printf("Invalid operator");
    }

    return 0;
}