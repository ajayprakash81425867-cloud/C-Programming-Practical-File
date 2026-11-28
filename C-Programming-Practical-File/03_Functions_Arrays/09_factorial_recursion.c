/*
 * Program 9: Find factorial of a number using recursive function
 * Author: Ajay
 * Course: B.Tech CSE-AI
 */
#include <stdio.h>

int factorial(int n) {
    if (n == 0 || n == 1) {
        return 1;
    } else {
        return n * factorial(n - 1);
    }
}

int main() {
    int number;
    printf("Enter a positive integer: ");
    scanf("%d", &number);
    
    if (number < 0) {
        printf("Factorial is not defined for negative numbers.\n");
    } else {
        printf("Factorial of %d = %d\n", number, factorial(number));
    }
    return 0;
}