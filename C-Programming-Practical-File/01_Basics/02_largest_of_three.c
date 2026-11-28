/*
 * Program 2: Find the largest number among three
 * Author: Ajay
 * Course: B.Tech CSE-AI
 */
#include <stdio.h>

int main() {
    float num1, num2, num3; // Fixed: Added missing semicolon
    printf("Enter three numbers: ");
    scanf("%f %f %f", &num1, &num2, &num3);
    
    float largest = num1;
    if (num2 > largest) {
        largest = num2;
    }
    if (num3 > largest) {
        largest = num3;
    }
    
    printf("The largest number among %.2f, %.2f, and %.2f is: %.2f\n", num1, num2, num3, largest);
    return 0;
}