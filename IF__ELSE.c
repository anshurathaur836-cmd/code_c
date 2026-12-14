#include <stdio.h>
int main()
{
    int AGE;

    printf(" ENTER AGE");
    scanf("%d", &AGE);

    if (AGE > 18)
    {
        printf("ADULT \n");
        printf("CAN VOTE \n");
        printf("CAN DRIVE \n");
    }
    else
    {
        printf("NOT ADULT \n");
    }
    printf("THANKS");
    return 0;
}

/*
age >=18 ? printf(" adult \n") : printf(" not adult \n") */