#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int num = 1;

    for(int i = 1; i <= n; i++) {

        // Print leading spaces
        for(int s = 1; s <= n - i; s++) {
            printf(" ");
        }

        // Print numbers
        for(int j = 1; j <= i; j++) {
            printf("%d ", num);
            num++;
        }

        printf("\n");
    }

    return 0;
}