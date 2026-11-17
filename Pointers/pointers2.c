#include <stdio.h>
int main()
{
    int value =100;
    int *ptr = &value;
    int **ptr1 = &ptr;

    printf("%d\n", value); //100
    printf("%p\n", &value); //address of value
    printf("%p\n", ptr); //address stored in ptr (value)
    printf("%d\n", *ptr); //Value stored in the object pointed by ptr(100)
    printf("%p\n", &ptr); //address of ptr
    printf("%p\n", ptr1); //address stored in ptr1
    printf("%p\n", *ptr1); //address stored in ptr
    printf("%d\n", **ptr1); // Value stored in the object pointed by ptr ptr1 ->ptr -> value ->100
    **ptr1 = 200; //changing the value of value using ptr1
    printf("%d\n", value); //200

    return 0;
}