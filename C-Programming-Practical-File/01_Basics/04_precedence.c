/*
 * Program 4: Demonstrate operator precedence and associativity
 * Author: Ajay
 * Course: B.Tech CSE-AI
 */
#include <stdio.h>

int main() {
    int a = 10, b = 5, c = 2; 
    int result;
    
    printf("Operator Precedence and Associativity Demonstration:\n");
    result = a + b * c;
    printf("1. a + b * c = %d + %d * %d = %d\n", a, b, c, result);
    
    result = (a + b) * c;
    printf("2. (a + b) * c = (%d + %d) * %d = %d\n", a, b, c, result);
    
    result = a / b + c;
    printf("3. a / b + c = %d / %d + %d = %d\n", a, b, c, result);
    
    result = a - b + c;
    printf("4. a - b + c = %d - %d + %d = %d\n", a, b, c, result);
    
    result = a - (b + c); 
    printf("5. a - (b + c) = %d - (%d + %d) = %d\n", a, b, c, result);
    
    result = a + b - c * a / b;
    printf("6. a + b - c * a / b = %d + %d - %d * %d / %d = %d\n", a, b, c, a, b, result);
    return 0;
}