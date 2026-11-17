/*
calloc - contiguous alocation
- it allocates memory for multiple elements and initializes all allocated bytes to zero.
- syntax : calloc (number of elements, size of each elements);
*/
#include <stdio.h>
#include <stdlib.h>

int main()
{
    //creating 4 Bytes of memory using calloc
    int *ptr = calloc(1, sizeof(int));
    
    if (ptr == NULL) 
    {
        printf("Memory allocation failed.\n");
        return 1;
    }

    //Printing the value inside the memory
    printf("Value: %d\n", *ptr);

    *ptr = 4; //allocationg value 4 into the memory.

    printf("Value: %d\n", *ptr);

    return 0;
}

