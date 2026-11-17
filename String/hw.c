/*
1. find about fgets() - and how it is different from scanf() and gets() functions
The `fgets()` function is used to read a string from a specified input stream, typically `stdin` for standard input. 

It is different from `scanf()` and `gets()` in several ways:
1. **Buffer Size**: `fgets()` allows you to specify the maximum number of characters to read, which helps prevent buffer overflow. 
    In contrast, `gets()` does not limit the input size, making it unsafe and prone to buffer overflow vulnerabilities. 
    `scanf()` can also be used to read strings, but it stops reading at whitespace unless a specific format specifier is used.

2. **Newline Handling**: `fgets()` retains the newline character (`\n`) in the input buffer if the user presses Enter, while `gets()` does not. 
    This means that when using `fgets()`, you may need to handle the newline character if you want to process the string further. 
    `scanf()` also does not retain the newline character unless specified.    
*/
#include <stdio.h>
#include <string.h>

int main()
{
    char str[100];
    int length;

    printf("Enter a string: ");
    // fgets(str, sizeof(str), stdin); // Using fgets to read a string with spaces   
    length = strlen(str);

    printf("Length of the string = %d", length);
    return 0;
}