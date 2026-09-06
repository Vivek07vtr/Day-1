#include <stdio.h>
int main()
{
    float length, breadth;
    float area, perimeter;

    printf("Enter length and breadth of rectangle: ");
    scanf("%f %f", &length, &breadth);
    area = length * breadth;
    perimeter = 2 * (length + breadth);
    printf("Area of rectangle is: %.2f\n", area);
    printf("Perimeter of rectangle is: %.2f\n", perimeter);
    return 0;
}
