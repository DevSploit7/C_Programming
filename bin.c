#include<stdio.h>

 int main()
{
  unsigned int a = 60;// 0011 1100
  unsigned int b = 13;// 0000 1101
  int result = 0;
  int result1 = 0;
   
    result = a | b; // 00000 1100
    result1 = a & b;  

      printf("result is  : %d \n", result);
  
      printf("result is  : %d \n", result1);
       
      printf(" %d", sizeof(result));
  
  return 0;
}
