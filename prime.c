#include <stdio.h>

// Function to check whether a number is prime
int isPrime(int num)
{
    int i;
   if (num <= 1)
    {
        return 0;
    }

    for (i = 2; i * i <= num; i++)
    {
        if (num % i == 0)
        {
            return 0;
        }
    }

    return 1;
}
