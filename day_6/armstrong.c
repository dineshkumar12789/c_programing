#include "NUMBERS.h"

int armstrong(int a)
{
    int temp = a, sum = 0, digits = 0;
    int rem, power;

    if(a < 0)
        return 0;

    temp = a;

    do
    {
        digits++;
        temp /= 10;
    } while(temp != 0);

    temp = a;

    do
    {
        rem = temp % 10;
        power = 1;

        for(int i = 1; i <= digits; i++)
        {
            power = power * rem;
        }

        sum = sum + power;
        temp /= 10;

    } while(temp != 0);

    return (sum == a);
}