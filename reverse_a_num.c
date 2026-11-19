/*
Q1: Reverse a Number 123
*/

#include <stdio.h>

int main()
{
    int number = 123;
    int reverse = 0;
    while(number > 0)
    {
        int digit = number % 10; // to fetch the last digit of the number
        reverse = reverse * 10 + digit; // to build the reversed number
        number /= 10; // to remove the last digit from the number

    /*
        iteration1
            digit = 3
            reverse = 3
            NUMBER = 12
        iteration2
            digit = 2
            reverse = 3 *10 + 2 = 32
            NUMBER = 1
        iteration3
            digit = 1
            reverse = 32 * 10 + 1 = 321
            NUMBER = 0
    */
    printf("%d\n", reverse);
    }
}
