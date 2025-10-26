#include <stdio.h>
#include <string.h>  // For string functions
#include <ctype.h>   // For character handling functions

int main() {
    printf("======== CHAR BASICS ========\n");
    char letter = 'A';
    printf("A char variable: letter = %c\n", letter);
    printf("ASCII value of '%c' is: %d\n", letter, letter);
    
    // Character classification
    if (isalpha(letter)) {
        printf("'%c' is an alphabetic character.\n", letter);
    }
    if (isdigit(letter)) {
        printf("'%c' is a digit.\n", letter);
    } else {
        printf("'%c' is NOT a digit.\n", letter);
    }

    printf("\n======== CHAR INPUT ========\n");
    char inputChar;
    printf("Enter a single character: ");
    scanf(" %c", &inputChar);  // Space before %c to consume newline
    printf("You entered: %c\n", inputChar);

    printf("\n======== STRING BASICS ========\n");
    char str1[20] = "Hello";
    char str2[20];
    printf("Initial string: %s\n", str1);

    printf("\n======== STRING INPUT ========\n");
    printf("Enter a word (no spaces): ");
    scanf("%s", str2);
    printf("You entered: %s\n", str2);

    printf("\n======== STRING FUNCTIONS ========\n");
    printf("Length of str1: %lu\n", strlen(str1));
    printf("Copy str2 into str1: strcpy(str1, str2);\n");
    strcpy(str1, str2);
    printf("str1 is now: %s\n", str1);

    char str3[40] = "Good ";
    strcat(str3, str2);  // Concatenate str2 to str3
    printf("After strcat, str3 = %s\n", str3);

    printf("Compare str1 and str2: strcmp = %d\n", strcmp(str1, str2));

    printf("\n======== STRING WITH POINTERS ========\n");
    char *strPtr = "Pointer String";
    printf("String from pointer: %s\n", strPtr);
    printf("First character: %c\n", *strPtr);
    printf("Accessing characters via pointer:\n");
    for (int i = 0; strPtr[i] != '\0'; i++) {
        printf("%c ", strPtr[i]);
    }
    printf("\n");

    printf("\n======== ARRAY OF STRINGS ========\n");
    char fruits[3][10] = {"Apple", "Banana", "Cherry"};
    for (int i = 0; i < 3; i++) {
        printf("Fruit %d: %s\n", i + 1, fruits[i]);
    }

    printf("\n======== COMMON PITFALLS ========\n");
    printf("1. Forgetting null terminator '\\0'\n");
    printf("2. Buffer overflow: writing more chars than array size\n");
    printf("3. Comparing strings with == instead of strcmp\n");
    printf("4. Using uninitialized pointers\n");

    return 0;
}

