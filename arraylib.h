#ifndef ARRAYLIB_H
#define ARRAYLIB_H

// ARRAYLIB.H
// A simple library of utility functions for working with integer arrays.
// Author: [Your Name]
// Date: [Today's Date]

// Finds and returns the index of the largest element in the array.
// Returns -1 if the array is empty.
int findMaxIndex(int arr[], int size);

// Finds and returns the index of the smallest element in the array.
// Returns -1 if the array is empty.
int findMinIndex(int arr[], int size);

// Calculates and returns the average (mean) value of the array.
// Returns 0.0 if the array is empty.
float findAverage(int arr[], int size);

// Displays the elements of the array in a readable format.
void displayArray(int arr[], int size);

// Reverses the elements of the array in place.
void reverseArray(int arr[], int size);

// Sorts the array elements in ascending order.
void sortArray(int arr[], int size);

// Performs a linear search for a given value.
// Returns the index of the value if found, or -1 if not found.
int linearSearch(int arr[], int size, int value);

#endif 