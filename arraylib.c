#include <stdio.h>
#include "arraylib.h"

// Finds the index of the maximum element in the array.
// Returns -1 if the array is empty.
int findMaxIndex(int arr[], int size) {
    if (size <= 0) return -1;

    int maxIndex = 0;
    for (int i = 1; i < size; i++) {
        if (arr[i] > arr[maxIndex]) {
            maxIndex = i;
        }
    }
    return maxIndex;
}

// Finds the index of the minimum element in the array.
// Returns -1 if the array is empty.
int findMinIndex(int arr[], int size) {
    if (size <= 0) return -1;

    int minIndex = 0;
    for (int i = 1; i < size; i++) {
        if (arr[i] < arr[minIndex]) {
            minIndex = i;
        }
    }
    return minIndex;
}

// Calculates and returns the average of all array elements.
// Returns 0.0 if the array is empty.
float findAverage(int arr[], int size) {
    if (size <= 0) return 0.0f;

    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }
    return (float)sum / size;
}

// Displays the array in a clean format, e.g., [1, 2, 3, 4]
void displayArray(int arr[], int size) {
    printf("[");
    for (int i = 0; i < size; i++) {
        printf("%d", arr[i]);
        if (i < size - 1) {
            printf(", ");
        }
    }
    printf("]");
}

// Reverses the order of elements within the array in place.
void reverseArray(int arr[], int size) {
    for (int i = 0; i < size / 2; i++) {
        int temp = arr[i];
        arr[i] = arr[size - 1 - i];
        arr[size - 1 - i] = temp;
    }
}

// Sorts the array in ascending order using the Bubble Sort algorithm.
// Although simple, it's not the most efficient for large lists.
void sortArray(int arr[], int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

// Searches for a specific value using linear search.
// Returns the index of the value if found, otherwise returns -1.
int linearSearch(int arr[], int size, int value) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == value) {
            return i;
        }
    }
	return -1;
}
