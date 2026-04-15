#include <stdio.h>

int main() {
    int i, j;
    int rows;   // height of rectangle

    printf("enter a rows : ");
    scanf("%d", &rows);
    int cols;   // width of rectangle
    printf("enter a columns : ");
    scanf("%d", &cols);
    

    for (i = 1; i <= rows; i++) {
        for (j = 1; j <= cols; j++) {
            if (i == 1 || i == rows || j == 1 || j == cols)
                printf("* ");
            else
                printf("  ");
        }
        printf("\n");
    }

    return 0;
}
