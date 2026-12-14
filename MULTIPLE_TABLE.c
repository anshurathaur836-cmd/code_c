#include <stdio.h>
int main()
{
    int a;
    printf("enter a: ");
    scanf("%d", &a);
    int prd;
    for (int i = 1; i <= 10; i++)
    {
        prd = a * i;
        printf(" %d x %d = %d\n", a, i, prd);
    }
    return 0;
}