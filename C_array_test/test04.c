#include <stdio.h>
#include <math.h>

int main()
{
    int a = 3;
    int b = 2;
    printf("a = %d, b = %d, max = %d\n", a, b, (int)fmax(a, b));
    return  0;
}