#include "mylib.h"
#include <math.h>     // for pow()
#include <stdbool.h>  

//  Reverse the digits of a number.
// Example: reverseDigits(1234) → 4321
int reverseDigits(int n) {
    int reversed = 0;
    while (n > 0) {
        reversed = reversed * 10 + (n % 10);
        n /= 10;
    }
    return reversed;
}


// Returns 1 (true) if prime, else 0 (false).
int isPrime(int n) {
    if (n < 2) return 0;       // 0 and 1 are not prime
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

// Function: Check if a number is an Armstrong number.
// An Armstrong number is a number that is equal to the sum
// of its own digits each raised to the power of the number of digits.
// Example: 153 = (3)³ + (7)³ + (0)³ → Armstrong number.
int isArmstrong(int num) {
    int temp = num;
    int digits = 0;
    int sum = 0;

    // Count digits
    while (temp > 0) {
        digits++;
        temp /= 10;
    }

    temp = num;
    // Compute sum of digits^count
    while (temp > 0) {
        int d = temp % 10;
        sum += (int)pow(d, digits);
        temp /= 10;
    }

    return (sum == num);
}


int isAdams(int num) {
    int square = num * num;
    int reversedNum = reverseDigits(num);
    int reversedSquare = reverseDigits(square);

    return (reversedSquare == reversedNum * reversedNum);
}


int isPrimePalindrome(int num) {
    return isPrime(num) && (num == reverseDigits(num));
}