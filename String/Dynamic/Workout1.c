//Create a memory in heap using malloc to accumulate 5 integers and read values to it and print them.
#include <stdio.h>
#include <stdlib.h>

int main() {
    int n = 5;
    
    // Allocate memory on the heap for 5 integers
    int *ptr = (int *)malloc(n * sizeof(int));

    // Verify that memory allocation succeeded
    if (ptr == NULL) 
    {
        printf("Memory allocation failed.\n");
        return 1;
    }

    // Read 5 integer values from the user
    printf("Enter 5 integers:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &ptr[i]); // Alternatively: scanf("%d", ptr + i);
    }

    // Print the stored integer values
    printf("The entered integers are: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", ptr[i]); // Alternatively: printf("%d ", *(ptr + i));
    }
    printf("\n");

    // Release the allocated heap memory
    free(ptr);
    ptr = NULL; // Avoid dangling pointer

    return 0;
}