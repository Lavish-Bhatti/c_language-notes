#include <stdio.h>

int main() {
    int n, a = 0, b = 1, sum;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(n == 1)
        printf("Fibonacci of %d is %d", n, 0);
    else if(n == 2)
        printf("Fibonacci of %d is %d", n, 1);
    else {
        for(int i = 3; i <= n; i++) {
            sum = a + b;
            a = b;
            b = sum;
        }
        printf("Fibonacci of %d is %d", n, b);
    }

    return 0;
}