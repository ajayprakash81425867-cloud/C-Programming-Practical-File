/*
 * Program 15: Demonstrate auto, static and register storage classes
 * Author: Ajay
 * Course: B.Tech CSE-AI
 */
#include <stdio.h>

void autoStorage() {
    auto int a = 5;
    printf("Auto variable: %d\n", a);
}

void staticStorage() {
    static int count = 0; // Retains value between function calls
    count++;
    printf("Static variable count: %d\n", count);
}

void registerStorage() {
    register int i;
    printf("Register variable used as loop counter.\n");
    for(i = 0; i < 3; i++) {
        // Fast access
    }
}

int main() {
    printf("--- Auto Storage Class ---\n");
    autoStorage();
    
    printf("\n--- Static Storage Class ---\n");
    staticStorage();
    staticStorage();
    staticStorage();
    
    printf("\n--- Register Storage Class ---\n");
    registerStorage();
    
    return 0;
}