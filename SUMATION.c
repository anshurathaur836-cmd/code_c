#include <stdio.h>

int main()
{
    int n;
    int i = 1;
    int sum = 0;

    printf("ENTER THE N: ");
    scanf("%d", &n);

    do
    {
        sum = sum + i;
        i++;
    } while (i <= n);

    printf("Sum = %d\n", sum);

    return 0;
}
