/*
realloc()   - relocation of the memory
            - syntax: realloc(old ptr, new size);
            - it can expand the memory
            - it can shrink the memory
            - it may move the allcation to a different memory Location
            - preserve the exixting data

*/
#include <stdio.h>
#include <stdlib.h>

int main
{
    //creating a memory to store 20 bytes of integer type data
    int *ptr = calloc(5, sizeof(int));

    //checking if memory is allocated
    if (ptr == NULL) 
    {
        printf("Memory allocation failed.\n");
        return 1;
    }
     
    for(int i=0; i < 5; ++i)
    {
        ptr[i] = i;
    }
    //printing the values inside
    printf("before realloc\n");
     for(int i=0; i < 5; ++i)
    {
        printf("%d\n", ptr[i]);
    }
    // syntax: realloc(old ptr, new size);
    int *temp = realloc(ptr, 10 * sizeof(int));
    ptr = temp;
    for(int i=0; i < 10; ++i)
    {
        ptr[i] = i;
    }
    printf("After realloc\n\n");
    for(int i=0; i < 10; ++i)
    {
        printf("%d\n", ptr[i]);
    }

}