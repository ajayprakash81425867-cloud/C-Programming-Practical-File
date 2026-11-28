/*
 * Program 10: Reverse a given number using a for loop
 * Author: Ajay
 * Course: B.Tech CSE-AI
 */
#include <stdio.h>

int main() {
    int number, reversedNumber = 0, remainder;
    printf("Enter an integer: ");
    scanf("%d", &number);
    
    int originalNumber = number;
    
    for (; number != 0; number /= 10) { 
        remainder = number % 10;
        reversedNumber = reversedNumber * 10 + remainder;
    }
    
    printf("The reverse of %d is %d\n", originalNumber, reversedNumber);
    return 0;
}