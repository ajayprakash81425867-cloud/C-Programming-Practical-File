/*
 * Program 19: Write contents to a file and read them
 * Author: Ajay
 * Course: B.Tech CSE-Ai
 */
#include <stdio.h>

int main() {
    FILE *fptr;
    char text[100];
    
    // Writing to file
    fptr = fopen("sample.txt", "w");
    if (fptr == NULL) {
        printf("Error opening file for writing.\n");
        return 1;
    }
    printf("Enter text to write to file: ");
    fgets(text, sizeof(text), stdin);
    fprintf(fptr, "%s", text);
    fclose(fptr);
    printf("File written successfully.\n\n");
    
    // Reading from file
    fptr = fopen("sample.txt", "r");
    if (fptr == NULL) {
        printf("Error opening file for reading.\n");
        return 1;
    }
    printf("Reading from file:\n");
    while (fgets(text, sizeof(text), fptr) != NULL) {
        printf("%s", text);
    }
    fclose(fptr);
    
    return 0;
}