/*
You are given an 8-bit register represented as an unsigned char. 
    Write a function to: 
        ● Set the 3rd bit (bit index 2). 
        ● Clear the 6th bit (bit index 5). 
        ● Toggle the 1st bit (bit index 0). Return the modified register value. 
Note: Use bitwise operators only. Avoid loops or conditionals.
*/

#include <stdio.h>

unsigned char reg = 0b11110000; // Example initial value of the register

int main()
{
        
    printf("8 bit register value: %hhu\n", reg);

    // Set the 3rd bit (bit index 2)
    reg |= (1 << 2);
    printf("After setting 3rd bit: %hhu\n", reg);

    // Clear the 6th bit (bit index 5)
    reg &= ~(1 << 5);
    printf("After clearing 6th bit: %hhu\n", reg);

    // Toggle the 1st bit (bit index 0)
    reg ^= (1 << 0);
    printf("After toggling 1st bit: %hhu\n", reg);

    return 0;
}