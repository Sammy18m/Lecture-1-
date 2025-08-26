#include <stdio.h>
int main()
{
    int m;
    float h;

    printf("Enter minutes: ");
    scanf("%d", &m);
    h = m / 60.0;
    printf("Hours = %.2f\n", h); // 2f just so that, round off the "f" for 2 decimal places

}

