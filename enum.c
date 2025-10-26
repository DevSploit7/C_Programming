#include<stdio.h>

void main(){
  enum gender {male, female};

  emun gender myGender;
  myGender = male;

  enum gender anotherGender;
  anotherGender = female;

  bool isMale - (myGender == anotherGender);
  
  printf(isMale);

}
