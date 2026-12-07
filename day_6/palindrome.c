#include "NUMBERS.h"

int palindrome(int a)
{
    int temp = a, rev = 0;

    if(a < 0)
        return 0;

    while(temp != 0)
    {
        rev = rev * 10 + temp % 10;
        temp /= 10;
    }

    if(rev == a)
        return 1;
    else
        return 0;
}