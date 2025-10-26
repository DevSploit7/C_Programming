#include<stdio.h>

int main(){
	int grades[10];
	int count = 10;
	long sum = 0;
	float average = 0.0f;

	printf("\nEnter the 10 grades \n");

	/* Read the 
	ten numbers to be averaged */

	int i;
	for(i = 0 ; i < count ; ++i)
	{
		printf("%2u> ",i + 1);
		scanf("%d", &grades[i]);
		sum += grades[1];
		return 0;}

	average = (float)sum/count;

	printf("\n Average is %.2f \n", average);

	return 0;
}