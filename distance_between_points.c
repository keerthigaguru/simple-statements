#include <stdio.h>
#include <math.h>
int main()
{
    float x1, x2, y1, y2, d;
    printf("Enter values for x1 and x2:");
    scanf("%f %f", &x1, &x2);
    printf("Enter values for y1 and y2:");
    scanf("%f %f", &y1, &y2);
    d = sqrt(((x2 - x1) * (x2 - x1)) + ((y2 - y1) * (y2 - y1)));
    printf("Distance between 2 points=%.2f\n", d);
    return 0;
}
