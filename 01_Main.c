
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int num;
    int guess;
    int attempts = 0;

    /* Seed the random number generator */
    srand(time(0));

    /* Generate a random number between 1 and 100 */
    num = rand() % 100 + 1;

    // printf("Random number: %d\n", num);
    do
    {
        printf("Guess the number: ");
        scanf("%d", &guess);
        if (guess > num)
        {
            printf("Lower number please!\n");
        }
        else if (guess < num)
        {
            printf("Higher number please!\n");
        }
        else{
            printf("Congratulations! You guessed the number %d correctly!\n", num);
        }
        attempts++;
    }
    while(guess!=num);
printf("You guessed it in %d attempts!\n", attempts);
    return 0;
}
