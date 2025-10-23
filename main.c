#include <stdio.h>
#include "arraylib.h"
#include "mylib.h"

// Demonstration program for arraylib functions
// Author: [Your Name]
// Date: [Today's Date]

int main() {
    // Define an integer array for demonstration
    int numbers[] = {3, 1, 4, 1, 5};
    int length = 5;

    printf("Original array: ");
    displayArray(numbers, length);

    // Find and display the index of maximum and minimum elements
    printf("Maximum value is at index: %d", findMaxIndex(numbers, length));
    printf("Minimum value is at index: %d", findMinIndex(numbers, length));

    // Calculate and show the average of the array
    printf("Average value: %.2f", findAverage(numbers, length));

    // Reverse the array and display the updated version
    reverseArray(numbers, length);
    printf("Reversed array:");
    displayArray(numbers, length);

    // Sort the array and display the sorted result
    sortArray(numbers, length);
    printf("Sorted array: ");
    displayArray(numbers, length);

    // Perform a linear search for a specific value
    int target = 4;
    int index = linearSearch(numbers, length, target);

    if (index != -1) {
        printf("Value %d found at index %d", target, index);
    } else {
        printf("Value %d not found in the array", target);
    }

    return 0;
}