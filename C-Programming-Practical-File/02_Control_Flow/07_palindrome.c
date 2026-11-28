/*
 * Program 7: Check whether a number is palindrome or not
 * Author: Ajay
 * Course: B.Tech CSE-AI
 */
#include <stdio.h>

int main() {
    int number, originalNumber, reversedNumber = 0, remainder;
    printf("Enter an integer: ");
    scanf("%d", &number);
    
    originalNumber = number;
    
    while (number != 0) { 
        remainder = number % 10;
        reversedNumber = reversedNumber * 10 + remainder;
        number /= 10;
    }
    
    if (originalNumber == reversedNumber) {
        printf("%d is a palindrome.\n", originalNumber);
    } else {
        printf("%d is not a palindrome.\n", originalNumber);
    }
    return 0;
}