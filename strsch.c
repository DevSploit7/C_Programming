
#include<stdio.h>
#include<string.h>

void main()
{
  char str[] = "The quick brown fox";  // String to search within
  char ch = 'q';  // Character to find
  char *pGot_char = NULL;

  // Use strchr to find the first occurrence of the character
  pGot_char = strchr(str, ch);

  if (pGot_char != NULL) {
    // Print the address and the substring from the address onward
    printf("Found character '%c' at address: %p\n", ch, (void*)pGot_char);
    printf("Substring from the found address: %s\n", pGot_char);
  } else {
    printf("Character '%c' not found.\n", ch);
  }
}
