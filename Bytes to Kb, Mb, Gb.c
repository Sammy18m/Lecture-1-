#include <stdio.h>
int main()

{
    float b, kb, mb, gb;
    printf("Enter bytes: ");
    scanf("%f", &b);
    kb = b / 1024;
    mb = kb / 1024;
    gb = mb / 1024;
    printf("KB = %.2f\n", kb);
    printf("MB = %.2f\n", mb);
    printf("GB = %.2f\n", gb);
}
