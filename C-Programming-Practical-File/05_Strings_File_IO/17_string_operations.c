/*
 * Program 17: Perform string operations using built-in functions
 * Author: Ajay
 * Course: B.Tech CSE-AI
 */
#include <stdio.h>
#include <string.h>

int main() {
    char str1[50] = "Hello";
    char str2[50] = "World";
    char str3[50];
    int result;
    
    // a) Length
    printf("Length of str1: %lu\n", strlen(str1));
    
    // b) Concatenation
    strcat(str1, " ");
    strcat(str1, str2);
    printf("Concatenated string: %s\n", str1);
    
    // c) Compare
    result = strcmp("Apple", "Banana");
    printf("Comparison result (Apple vs Banana): %d\n", result);
    
    // d) Copy
    strcpy(str3, str1);
    printf("Copied string (str3): %s\n", str3);
    
    return 0;
}