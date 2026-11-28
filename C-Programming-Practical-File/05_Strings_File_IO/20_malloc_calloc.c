/*
 * Program 20: Calculate sum of n numbers using malloc and calloc
 * Author: Ajay
 * Course: B.Tech CSE-AI
 */
#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, *ptr, sum = 0;
    
    printf("Enter number of elements: ");
    scanf("%d", &n);
    
    // Using malloc
    ptr = (int*) malloc(n * sizeof(int));
    if (ptr == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }
    
    printf("Enter %d elements (malloc):\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &ptr[i]);
        sum += ptr[i];
    }
    printf("Sum using malloc: %d\n", sum);
    free(ptr);
    
    // Using calloc (initializes to 0)
    sum = 0;
    ptr = (int*) calloc(n, sizeof(int));
    if (ptr == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }
    
    printf("\nEnter %d elements (calloc):\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &ptr[i]);
        sum += ptr[i];
    }
    printf("Sum using calloc: %d\n", sum);
    free(ptr);
    
    return 0;
}