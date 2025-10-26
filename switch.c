#include<stdio.h>

int main() {

  enum weekday {monday, tuesday, wednesday, thursday, friday, saturday, sunday};
  enum weekday today = monday;

  switch(today){
    case sunday:
    printf("Today is Sunday");
    break;
    case monday:
    printf("Today is Monday");
    break;
    case tuesday:
    printf("Today is Tuesday");
    break;
      default:
    printf("whatever");
      break;
  }
}
