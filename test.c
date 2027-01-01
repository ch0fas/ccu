// Test file for some scripts

#include <stdio.h>

int main()
{
    printf("Hello, World! ");
    int total_sum = 0;
    for (int i = 1; i < 1001; i++)
    {
        total_sum += i;
    }
    printf("%d\n", total_sum);
    return 0;
}