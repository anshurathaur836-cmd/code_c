#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main()
{
    int guess;
    srand(time(NULL));
    int secret_Number = rand() % 100 + 1;

    do
    {
        printf("GUESS THE NUMBER : ");
        scanf("%d", &guess);
        if (guess < secret_Number)
        {
            printf("LESS NO !!\n");
        }
        else if (guess > secret_Number)
        {
            printf("HIGH  NO !!\n ");
        }
        else
        {
            printf("RIGHT NO !!");
        }
    } while (guess != secret_Number);
    return 0;
}
