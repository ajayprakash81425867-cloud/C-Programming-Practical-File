/*
 * Program 8: Find the Fibonacci series to a given term using if else
 * Author: Ajay
 * Course: B.Tech CSE-AI
 */
#include <stdio.h>

int main() {
    int terms, firstTerm = 0, secondTerm = 1, nextTerm;
    printf("Enter the number of terms for the Fibonacci series: ");
    scanf("%d", &terms);
    
    if (terms <= 0) {
        printf("Please enter a positive integer.\n");
    } else if (terms == 1) {
        printf("Fibonacci Series: %d\n", firstTerm);
    } else {
        printf("Fibonacci Series: %d, %d", firstTerm, secondTerm);
        for (int i = 3; i <= terms; i++) {
            nextTerm = firstTerm + secondTerm;
            printf(", %d", nextTerm);
            firstTerm = secondTerm;
            secondTerm = nextTerm;
        }
        printf("\n");
    }
    return 0;
}