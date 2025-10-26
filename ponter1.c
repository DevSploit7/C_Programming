#include<stdio.h>
#include<stddef.h>
/* 
* just a pointer learning program
* Author: Shaurya Rawat(Devsploit)
*
*/
int *pnumber = NULL;

int main(void)
{
    int count = 10, x;
    int *int_pointer;

    int_pointer = &count;

    x = *int_pointer;

    printf("Value of count is %d\n", count);
    printf("Address of count is %p\n", (void*)&count);
    printf("Value of int_pointer is %p\n", (void*)int_pointer);
    printf("Value pointed to by int_pointer is %d\n", *int_pointer);
    printf("Value of x is %d\n", x);
    printf("Address of int_pointer is %p\n", (void*)&int_pointer);
    printf("the size of the ponter is:%d bits\n", (int)sizeof(pnumber));
    return 0;
}
 