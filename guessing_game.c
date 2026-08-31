#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main() {
    int number, guess, no_of_guesses = 0;
    srand(time(NULL)); // Seed the random number generator
    number = rand() % 100 + 1; // Generate a random number between 1 and 100

    printf("Welcome to the Guessing Game!\n");

    do {
        printf("Enter your guess: ");
        scanf("%d", &guess);
        no_of_guesses++;

        if (guess < number) {
            printf("Too low! Try again.\n");
        } else if (guess > number) {
            printf("Too high! Try again.\n");
        } else {
            printf("Congratulations! You've guessed the number %d in %d attempts.\n", number, no_of_guesses);
        }
    } while (guess != number);

    return 0;
}