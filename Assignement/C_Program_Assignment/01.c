/*
Write a function in C that takes an array of integers and its size, and returns the second largest element. 
    Constraints: 
        ● Do not sort the array. 
        ● Assume the array has at least two distinct elements.
*/
#include <stdio.h>

int secondLargest(int arr[], int size) 
{
    int largest = arr[0];
    int secondLargest = arr[0];

    for (int i = 1; i < size; i++) 
    {
        if (arr[i] > largest) 
        {
            secondLargest = largest;
            largest = arr[i];
        } else if (arr[i] > secondLargest && arr[i] != largest) 
        {
            secondLargest = arr[i];
        }
    }

    return secondLargest;
}
int main() 
{
    int arr[] = {3, 5, 1, 4, 2};
    int size = sizeof(arr) / sizeof(arr[0]);
    int result = secondLargest(arr, size);
    printf("THE SECOND LARGEST IS: %d\n", result);
    return 0;
}