#include<stdio.h>

int main(){
  int j = 0;
  for(int i = 1,j = 2; i <= 5; ++i, j = j + 2)
    printf("%5d", i*j);
}
