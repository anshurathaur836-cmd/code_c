#include <stdio.h>
int main()
{
    int x;
    int *ptr = &x;
    *ptr = 195;

    printf("%d\n", x);
    printf("%d\n", *ptr);
    *ptr = +5;
    printf("%d\n", x);
    printf("%d\n", *ptr);
    (*ptr)++;
    printf("%d\n", x);
    printf("%d\n", *ptr);

    int **pptr = &ptr;// dusre pointer ki value dusre me store
    printf("%d\n", x);
    printf("%d\n", **pptr);

    return 0;
 } 