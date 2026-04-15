#include <stdio.h>

int main() {
    int n; // total number of rows
    printf("enter a numbr : ");
    scanf("%d", &n);

    for(int i = 1; i <= n; i++) {
        if(i % 2 != 0) {
            // Odd row → print numbers
            for(int j = 1; j <= i; j++) {
                printf("%d", j);
            }
        } else {
            // Even row → print alphabets
            for(int j = 0; j < i; j++) {
                printf("%c", 65 + j);
            }
        }
        printf("\n");
    }

    return 0;
}
