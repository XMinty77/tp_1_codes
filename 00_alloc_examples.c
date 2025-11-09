#include <stdio.h>

int* createArray(int size) {
    // Allocate memory
    int* arr = (int*)malloc(size * sizeof(int));

    // Check if the allocation was successful
    if (arr == NULL) {
        printf("Memory allocation failed\n");
        return NULL;
    }

    // Initialize with some examples values
    for (int i = 0; i < size; i++) {
        arr[i] = i * 2;
    }

    return arr;
}

int main() {
    // Enter the size from the user
    int size;
    printf("Please enter the size of the array: ");
    scanf("%d", &size);

    // Create the array and exit if failed
    int* myArray = createArray(size);
    if (myArray == NULL) return 1;

    // Print the example elements
    printf("Array elements:\n");
    for (int i = 0; i < size; i++) {
        printf("%d ", myArray[i]);
    }
    printf("\n");

    // Free the allocated memory
    free(myArray);
    return 0;
}