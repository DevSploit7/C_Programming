#include<stdio.h>
#include<stdlib.h>

/* 
 string osp[]
*/

int strLength(const char strinf[]);

int main()
{

  const char word1[] = "Shaurya";
  char word2[] = "ok";
  char word3[] = "no";
  
  printf("%d    %d     %d  \n", strLength(word1), strLength(word2), strLength(word3));
  return 0;
}


int strLength(const char string[])
{
  int count = 0;

  while(string[count] != '\0')
    ++count;
  return count;
}
