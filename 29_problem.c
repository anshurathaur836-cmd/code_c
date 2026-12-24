#include <stdio.h>
#include <math.h>

float squarearea(float side); // function decelerated
float circlearea(float rad);
float rectanglearea(float a, float b);
int main()
{
    float a = 5;
    float b = 10;
    float rad = 10;
    float side = 20;
    printf(" RECTANGLE area is : %f \n", rectanglearea(a, b)); // function call or formal parameters
    printf(" CIRCLE area is : %f\n", circlearea(rad));
    printf("SQUARE area is : %f\n", squarearea(side));

    return 0;
}
float squarearea(float side)
{ // function define or actual parameter and arguments
    return side * side;
}
float circlearea(float rad)
{
    return 3.14 * rad * rad;
}
float rectanglearea(float a, float b)
{
    return a * b;
}