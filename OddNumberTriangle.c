// print the given pattern:
// 1
// 1 2
// 1 2 3
// 1 2 3 4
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
            int t = 2*j-2;
            printf("%d ", t);
        }
        printf("\n");
    }
    return 0;
}