#include <stdio.h>
float percentage(int H, int E, int M);
int main()
{
    float H = 99;
    float E = 88;
    float M = 89;
    printf("percentage is  %.2f ", percentage(H, E, M));
    return 0;
}
float percentage(int H, int E, int M)
{

    return (E + M + H) / 3;
}