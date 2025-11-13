#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int number, guess, attempts = 0;

    // Initialize random number generator
    srand(time(0));
    number = rand() % 100 + 1; // Random number between 1 and 100

    printf("=== Number Guessing Game ===\n");
    printf("I'm thinking of a number between 1 and 100.\n");

    // Main game loop
    do {
        printf("Enter your guess: ");
        scanf("%d", &guess);
        attempts++;

        if (guess > number) {
            printf("Too high! Try again.\n");
        } else if (guess < number) {
            printf("Too low! Try again.\n");
        } else {
            printf("🎉 Correct! The number was %d.\n", number);
            printf("You guessed it in %d attempts.\n", attempts);
        }
    } while (guess != number);

    printf("Thanks for playing!\n");
    return 0;
}
