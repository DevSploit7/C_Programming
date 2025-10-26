#include <stdio.h>
#include <stdint.h>  // for fixed-width types
#include <stddef.h>  // for size_t

int main() {
    printf("Data Type Sizes in C (in bytes)\n");
    printf("--------------------------------\n");

    // Basic types
    printf("char: %zu byte(s)\n", sizeof(char));
    printf("unsigned char: %zu byte(s)\n", sizeof(unsigned char));
    printf("signed char: %zu byte(s)\n", sizeof(signed char));

    printf("short: %zu byte(s)\n", sizeof(short));
    printf("unsigned short: %zu byte(s)\n", sizeof(unsigned short));

    printf("int: %zu byte(s)\n", sizeof(int));
    printf("unsigned int: %zu byte(s)\n", sizeof(unsigned int));

    printf("long: %zu byte(s)\n", sizeof(long));
    printf("unsigned long: %zu byte(s)\n", sizeof(unsigned long));

    printf("long long: %zu byte(s)\n", sizeof(long long));
    printf("unsigned long long: %zu byte(s)\n", sizeof(unsigned long long));

    printf("float: %zu byte(s)\n", sizeof(float));
    printf("double: %zu byte(s)\n", sizeof(double));
    printf("long double: %zu byte(s)\n", sizeof(long double));

    printf("_Bool / bool: %zu byte(s)\n", sizeof(_Bool));

    // Fixed-width integers (stdint.h)
    printf("int8_t: %zu byte(s)\n", sizeof(int8_t));
    printf("uint8_t: %zu byte(s)\n", sizeof(uint8_t));
    printf("int16_t: %zu byte(s)\n", sizeof(int16_t));
    printf("uint16_t: %zu byte(s)\n", sizeof(uint16_t));
    printf("int32_t: %zu byte(s)\n", sizeof(int32_t));
    printf("uint32_t: %zu byte(s)\n", sizeof(uint32_t));
    printf("int64_t: %zu byte(s)\n", sizeof(int64_t));
    printf("uint64_t: %zu byte(s)\n", sizeof(uint64_t));

    // Pointers
    printf("void*: %zu byte(s)\n", sizeof(void*));
    printf("char*: %zu byte(s)\n", sizeof(char*));
    printf("int*: %zu byte(s)\n", sizeof(int*));

    // size_t and ptrdiff_t
    printf("size_t: %zu byte(s)\n", sizeof(size_t));
    printf("ptrdiff_t: %zu byte(s)\n", sizeof(ptrdiff_t));

    return 0;
}

