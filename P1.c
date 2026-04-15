// no. of lines = no. of rows and no. of stars = no. of columns
#include <stdio.h>

int main()
{
    int n;
    printf("enter a number n : ");
    scanf("%d", &n);
    int m;
    printf("enter a number m : ");
    scanf("%d", &m);
    for (int i = 1; i <= m; i++)
    {
        for (int i = 1; i <= n; i++)
        {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}