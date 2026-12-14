#include <stdio.h>
void printindian();
void printfrench();

int main()
{
    char ch;
    printf("  enter i for indian & f for french ");
    scanf(" %c", &ch);
    if (ch == 'i')
    {
        printindian();
    }
    else if (ch == 'f')
    {
        printfrench();
    }
}
void printindian()
{
    printf("NAMASTE\n ");
    return;
}

void printfrench()
{
    printf("BANJOUR\n");
    return;
}