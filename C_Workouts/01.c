//Q1 Write a program to find the sum of digits of a number? 123 = 1 + 2 + 3 
#include <stdio.h>

int main() {
    int num, sum = 0, digit; 
    
    printf("Enter a number: ");
    scanf("%d", &num); // Read an integer input from the user
    
    while (num != 0)  // Loop until the number becomes 0
    {
        digit = num % 10;  // Extract the last digit of the number
        printf("Extracted digit: %d\n", digit);  // Print the extracted digit
        sum += digit;  // Add the digit to the sum
        num /= 10;  // Remove the last digit from the number by performing integer division by 10
    }
    
    printf("Sum of digits: %d\n", sum);
    
    return 0;
}