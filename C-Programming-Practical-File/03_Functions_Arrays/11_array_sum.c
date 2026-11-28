/*
 * Program 11: Find the sum of 5 elements in an array
 * Author: Ajay
 * Course: B.Tech CSE-AI
 */
#include <stdio.h>

int main() {
    int arr[5];
    int sum = 0;
    
    printf("Enter 5 integers:\n");
    for (int i = 0; i < 5; i++) {
        printf("Element %d: ", i + 1);
        scanf("%d", &arr[i]);
        sum += arr[i]; // Fixed: Actual calculation added here
    }
    
    printf("The sum of the elements is: %d\n", sum);
    return 0;
}