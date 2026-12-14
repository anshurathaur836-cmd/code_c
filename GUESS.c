#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main()
{
    int guess;
    srand(time(NULL));
    guess = rand() % 100 + 1;
    printf("%d\n", guess);
    return 0;
}
