#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int guessFunc(int number, int *guess) {
    
    printf ("Guess the number:\n\n");
    scanf ("%d", guess);

    if (*guess < number) {
        printf("Too low!\n");
    }
    
    else if (*guess > number) {
        printf("Too high!\n");
    }

    else {
        printf("That's it! %d is correct!\n", number);
        return 1; // Win
    }

    return 0;
}

int main()  {

    // Set variables
    int guess = 0;
    int i = 0;
    int win = 0;

    // Seed rand using system time
    srand(time(NULL));

    // Set minimum and maximum random values
    int min = 1;
    int max = 100;
    
    // Generate random number between min and max values
    int number = (rand() % max) + min;

    for (i = 0; i < 10; i++) {
        win = guessFunc(number, &guess);
        if(win){
            break;
        }
        printf("You have %d attempts left.\n\n", 9 - i);
    }

    
        if (!win) {
            printf("Out of guesses! The number was %d.\n", number);
        }

    return 0;

}
