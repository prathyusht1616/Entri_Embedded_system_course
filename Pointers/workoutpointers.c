#include <stdio.h>

int main()
{
    float temp = 34;
    printf("Address of temp: %p\n", &temp);
    printf("Value of temp: %.2f\n", temp);
    float *temp_ptr;
    temp_ptr = &temp;
    printf("Address using pointer: %p\n", &temp_ptr);
    printf("Value using pointer: %.2f\n", temp_ptr);
    printf("Value using dereference: %.2f\n", *temp_ptr);

    return 0;
}