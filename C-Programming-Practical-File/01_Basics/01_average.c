/*
 * Program 1: Calculate basic average using scanf and printf
 * Author: Ajay
 * Course: B.Tech CSE-AI
 */
#include <stdio.h>

int main() {
    int count, i;
    float number, sum = 0.0, average;   
    
    printf("Enter the number of elements: ");   
    scanf("%d", &count);
    
    for (i = 0; i < count; i++) {
        printf("Enter number %d: ", i + 1);      
        scanf("%f", &number);
        sum += number;
    }
    
    average = sum / count;
    printf("The average is: %.2f\n", average);
    return 0;
}