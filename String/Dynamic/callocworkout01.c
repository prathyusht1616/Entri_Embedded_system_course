#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n=5;
    //creating 4 Bytes of memory using calloc
    int *ptr = (int *)calloc(sizeof(int)*5);
    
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