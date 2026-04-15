#include <stdio.h>

int main()
{
    int n;
    printf("enter a number n : ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++)
    {
        // this loop work from starting not j will increase after loop end.
        for (int j = 1; j <= i; j++)           
        {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}