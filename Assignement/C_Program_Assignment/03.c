/*
Write a C program to print a pyramid of stars for a given number n. 
If n = 5, the output should be:

    *
   ***
  *****
 *******
*********

*/

#include <stdio.h>

int main()
{
    int n, i, j, space; //
    printf("Enter the number of pyramid rows:" );
    scanf("%d", &n);
    for (i = 0; i <= n; i++) //loop for rows
    {
        for (space = 1; space <= n - i; space++) //loop for spaces [ Logic : n - i spaces for each row ]
            printf(" ");
        for (j = 1; j <= 2 * i - 1 ; j++) // loop for stars [ Logic : 2 * i - 1 stars for each row ]
            printf("*"); 
        printf("\n");
    }
}