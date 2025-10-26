#include<stdio.h>

/* A basic program to learn about pointers
   Author: Shaurya Rawat(Devsploit) */

int number = 15;
int *pnumber = &number;
int result = 1;

int main() {
    // Dereference the pointer to get the value of 'number' (16), add 11, and store in 'result'
    result = *pnumber + 11;

    // Print the address of the pointer variable 'pnumber'
    printf("The pointer address is %p\n", (void*)&pnumber);

    // Print the value stored at the address the pointer points to
    // The correct format specifier for an integer is %d
    printf("The value the pointer holds is %d\n", *pnumber);

    // Print the final result
    printf("The result is %d\n", result);

    return 0;
}
