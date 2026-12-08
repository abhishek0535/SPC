#include <stdio.h>

int main() {
    int arr1[] = {10, 20, 30, 40, 50};
    int arr2[] = {1, 2, 3, 4, 5};
    
    // Calculate the number of elements
    int size = sizeof(arr1) / sizeof(arr1[0]);
    
    // Declare the third array with the same size
    int arr3[size];

    // Add corresponding elements using a loop
    for (int i = 0; i < size; i++) {
        arr3[i] = arr1[i] + arr2[i];
    }

    // Print the result
    printf("Sum array: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr3[i]);
    }

    return 0;
}