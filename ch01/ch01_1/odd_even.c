#include <stdio.h>
int main(void)
{
    while (1)
    {
        int a;
        scanf("%d", &a);
        if ((a & 1) == 0)
        {
            printf("偶數\n");
        }
        else
        {
            printf("奇數\n");
        }
    }
    return 0;
}