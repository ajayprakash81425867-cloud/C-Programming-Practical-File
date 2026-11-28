/*
 * Program 3: Demonstrate implicit and explicit type conversion
 * Author: Ajay
 * Course: B.Tech CSE-AI
 */
#include <stdio.h>

int main() {
    int intNum = 10;
    float floatNum = 5.5;
    float resultImplicit = intNum + floatNum;
    
    printf("Implicit Type Conversion:\n");
    printf("Integer: %d + Float: %.2f = Result: %.2f\n", intNum, floatNum, resultImplicit);
    
    double doubleNum = 7.8;
    int resultExplicit = (int)doubleNum;
    
    printf("\nExplicit Type Conversion:\n");
    printf("Double: %.2f converted to Integer: %d\n", doubleNum, resultExplicit);
    
    int num1 = 5;
    int num2 = 2;
    float divisionResult = (float)num1 / num2;
    
    printf("\nExplicit Conversion in Division:\n");
    printf("Integer Division: %d / %d = %.2f\n", num1, num2, divisionResult);
    return 0;
}