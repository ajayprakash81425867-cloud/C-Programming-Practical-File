/*
 * Program 12: Swap with and without using third variable (Call by Value vs Reference)
 * Author: Ajay
 * Course: B.Tech CSE-AI
 */
#include <stdio.h>

// Call by Value
void swapByValue(int x, int y) {
    int temp = x; x = y; y = temp;
    printf("Inside Call by Value: x = %d, y = %d\n", x, y);
}

// Call by Reference
void swapByReference(int *x, int *y) {
    int temp = *x; *x = *y; *y = temp;
}

int main() {
    int a = 10, b = 20;
    
    printf("Original values: a = %d, b = %d\n", a, b);
    swapByValue(a, b);
    printf("After Call by Value in main: a = %d, b = %d\n\n", a, b);
    
    swapByReference(&a, &b);
    printf("After Call by Reference in main: a = %d, b = %d\n", a, b);
    
    // Without third variable
    int c = 5, d = 15;
    printf("\nBefore swap without third variable: c = %d, d = %d\n", c, d);
    c = c + d;
    d = c - d;
    c = c - d;
    printf("After swap without third variable: c = %d, d = %d\n", c, d);
    
    return 0;
}