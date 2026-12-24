#include <stdio.h>
int main()
{
    int x = 5;
    int y = 4;
    int t = x;
    x = y;
    y = t;
    printf("%d", x);
}