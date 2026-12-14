#include <stdio.h>
void printTable();
int main()
{
    int n;
    printf("Enter a no : ");
    scanf("%d", &n);
    printTable(n);
}
void printTable(int n)
{
    for (int i = 0; i <= 10; i++)
    {
        printf("%d\n", i * n);
    }
}