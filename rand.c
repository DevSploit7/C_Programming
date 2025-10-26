#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    time_t t;
    srand((unsigned) time(&t));

    int randomNumber = (rand() % 20) + 1; // random number 1–20
    int guess;

    printf("Guess a number between 1-20: ");
    scanf("%d", &guess);

    if (guess == randomNumber) {
        printf("Wow, you guessed it!\n");
    } else {
        printf("Nah, you suck. The number was %d\n", randomNumber);
    }

    return 0;
}

