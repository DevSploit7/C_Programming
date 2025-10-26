#include<stdio.h>

int main(){
   unsigned long long sum = 0;
   unsigned int count = 0;
   
   printf("Enter the int you want to add:  ");
   scanf("%u", &count);
   
   unsigned int i;
   
   for(i = 1 ; i <= count ; ++i){
  
   printf("inside loop\n");
     
   sum += i;}

   printf("\n total of the first %u numbers is %u\n", count, sum);

   return 0;
}
