
#include <stdio.h>
int main()
{
    float l, a, p;
    printf("Enter side length: ");
    scanf("%f", &l);
    a = l * l;
    p = 4 * l;
    printf("Area = %.2f\n", a);
    printf("Perimeter = %.2f\n", p);
}
