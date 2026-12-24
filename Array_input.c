#include <stdio.h>
int main()
{
    int array[3];
    printf("Enter phy : ");
    scanf("%d", &array[0]);
    printf("Enter chem : ");
    scanf("%d", &array[1]);
    printf("Enter maths: ");
    scanf("%d", &array[2]);

    printf("phy =%d , chem = %d , maths = %d", array[0], array[1], array[2]);
}
