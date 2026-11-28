/*
 * Program 6: Reverse a number using do-while loop
 * Author: Ajay
 * Course: B.Tech CSE-AI
 */
#include <stdio.h>

int main() {
    int number, reversedNumber = 0, remainder;
    printf("Enter an integer: ");
    scanf("%d", &number);
    
    do {
        remainder = number % 10;
        reversedNumber = reversedNumber * 10 + remainder;
        number /= 10;
    } while(number != 0);
    
    printf("Reversed Number: %d\n", reversedNumber);
    return 0;
}