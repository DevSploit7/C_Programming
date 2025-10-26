#include <stdio.h>
#include <limits.h>
#include <float.h>
#include <stdint.h>
#include <stddef.h>
#include <stdbool.h>

int main() {
    printf("=== C Data Types Explorer ===\n\n");

    // Character types
    printf("char: %zu byte(s), min=%d, max=%d\n", sizeof(char), CHAR_MIN, CHAR_MAX);
    printf("signed char: %zu byte(s), min=%d, max=%d\n", sizeof(signed char), SCHAR_MIN, SCHAR_MAX);
    printf("unsigned char: %zu byte(s), min=0, max=%u\n\n", sizeof(unsigned char), UCHAR_MAX);

    // Integer types
    printf("short: %zu byte(s), min=%d, max=%d\n", sizeof(short), SHRT_MIN, SHRT_MAX);
    printf("unsigned short: %zu byte(s), min=0, max=%u\n", sizeof(unsigned short), USHRT_MAX);

    printf("int: %zu byte(s), min=%d, max=%d\n", sizeof(int), INT_MIN, INT_MAX);
    printf("unsigned int: %zu byte(s), min=0, max=%u\n", sizeof(unsigned int), UINT_MAX);

    printf("long: %zu byte(s), min=%ld, max=%ld\n", sizeof(long), LONG_MIN, LONG_MAX);
    printf("unsigned long: %zu byte(s), min=0, max=%lu\n", sizeof(unsigned long), ULONG_MAX);

    printf("long long: %zu byte(s), min=%lld, max=%lld\n", sizeof(long long), LLONG_MIN, LLONG_MAX);
    printf("unsigned long long: %zu byte(s), min=0, max=%llu\n\n", sizeof(unsigned long long), ULLONG_MAX);

    // Floating-point types
    printf("float: %zu byte(s), min=%e, max=%e, precision=%d digits\n",
           sizeof(float), FLT_MIN, FLT_MAX, FLT_DIG);
    printf("double: %zu byte(s), min=%e, max=%e, precision=%d digits\n",
           sizeof(double), DBL_MIN, DBL_MAX, DBL_DIG);
    printf("long double: %zu byte(s), min=%Le, max=%Le, precision=%d digits\n\n",
           sizeof(long double), LDBL_MIN, LDBL_MAX, LDBL_DIG);

    // Boolean
    printf("_Bool / bool: %zu byte(s), values: 0 or 1\n\n", sizeof(_Bool));

    // Fixed-width integers
    printf("int8_t: %zu byte(s), min=%d, max=%d\n", sizeof(int8_t), INT8_MIN, INT8_MAX);
    printf("uint8_t: %zu byte(s), min=0, max=%u\n", sizeof(uint8_t), UINT8_MAX);
    printf("int16_t: %zu byte(s), min=%d, max=%d\n", sizeof(int16_t), INT16_MIN, INT16_MAX);
    printf("uint16_t: %zu byte(s), min=0, max=%u\n", sizeof(uint16_t), UINT16_MAX);
    printf("int32_t: %zu byte(s), min=%d, max=%d\n", sizeof(int32_t), INT32_MIN, INT32_MAX);
    printf("uint32_t: %zu byte(s), min=0, max=%u\n", sizeof(uint32_t), UINT32_MAX);
    printf("int64_t: %zu byte(s), min=%lld, max=%lld\n", sizeof(int64_t), INT64_MIN, INT64_MAX);
    printf("uint64_t: %zu byte(s), min=0, max=%llu\n\n", sizeof(uint64_t), UINT64_MAX);

    // Pointers
    printf("void*: %zu byte(s)\n", sizeof(void*));
    printf("char*: %zu byte(s)\n", sizeof(char*));
    printf("int*: %zu byte(s)\n", sizeof(int*));
    printf("float*: %zu byte(s)\n", sizeof(float*));
    printf("double*: %zu byte(s)\n\n", sizeof(double*));

    // Special types
    printf("size_t: %zu byte(s), unsigned integer type for object sizes\n", sizeof(size_t));
    printf("ptrdiff_t: %zu byte(s), signed integer type for pointer differences\n", sizeof(ptrdiff_t));
    printf("intptr_t: %zu byte(s), signed integer type capable of holding a pointer\n", sizeof(intptr_t));
    printf("uintptr_t: %zu byte(s), unsigned integer type capable of holding a pointer\n", sizeof(uintptr_t));

    return 0;
}

