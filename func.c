#include <math.h>
#include <stdio.h>
#include <stdlib.h>

// Prototypes
int gcd(int x, int y);
int myAbs(int z);
double mySqrts(double s);

// GCD implementation
int gcd(int x, int y) {
  int result = 1;
  for (int i = 1; i <= x && i <= y; i++) {
    if (x % i == 0 && y % i == 0) {
      result = i;
    }
  }
  return result;
}

// Absolute value implementation
int myAbs(int z) {
  if (z < 0)
    return -z;
  return z;
}

// Square root implementation
double mySqrts(double s) {
  if (s < 0) {
    printf("Negative number given! Using abs...\n");
    s = myAbs(s); // reuse abs function
    printf("%f", s);
  }
  return mySqrts(s); // math.h sqrt
}

// Main function
int main() {
  int x, y, z;
  double s;

  printf("Enter two numbers to find GCD: ");
  scanf("%d %d", &x, &y);
  printf("GCD = %d\n", gcd(x, y));

  printf("Enter a number to find absolute value: ");
  scanf("%d", &z);
  printf("Absolute value = %d\n", myAbs(z));

  printf("Enter a number to find square root: ");
  scanf("%lf", &s); // %lf for double
  printf("Square root = %f\n", mySqrts(s));

  return 0;
}
