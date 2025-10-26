#include<stdio.h>
void main()
{
  char string1[] = "To be not";

  
  
  int count = 0;
  
  while(string1[count] != '\0')
    ++count;

  printf("The length of the string is %d characters", count);

}



