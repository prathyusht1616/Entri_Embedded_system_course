//Write a program to count the number of digits and alphabets in a string with out using standard library functions.
#include <stdio.h>

int main() 
{
    char string[20];  // Declare a character array to hold the input string
    printf("Enter a string: ");
    scanf("%s", string); // Read a string input from the user

    int i = 0, digit_count = 0, alpha_count = 0; // Initialize counters for digits and alphabets

    while (string[i])
    {
        if(string[i] >= '0'&& string[i] <= '9') // Check if the character is a digit
        {
            digit_count++; // Increment the digit count
        }
        else if((string[i] >= 'A' && string[i] <= 'Z') || (string[i] >= 'a' && string[i] <= 'z')) // Check if the character is an alphabet
        {
            alpha_count++; // Increment the alphabet count
        }
        i++; // Move to the next character in the string
    }

    printf("Number of digits: %d\n", digit_count);
    printf("Number of alphabets: %d\n", alpha_count);

    return 0;
}

// a - z
// A - Z
// 0 - 9