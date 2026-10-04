#include <stdio.h>
void main()
{
    int a = 56;
    int b = 34;
    int c = 89;
    if (a >= b)
    {
        if (a >= c)
        {
            printf("a is gratest");
        }
    }
    else if (b >= a)
    {
        if (b >= c)
        {
            printf("b is greatest");
        }
    }
    else
    {
        printf("c is greatest");
    }
    
}