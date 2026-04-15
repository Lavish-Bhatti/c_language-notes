// Loops
#include <stdio.h>

int main(){
    // for loop
    // initialisation; condition; updation
    int n;
    printf("enter value of n : ");
    scanf("%d", &n);
    for(int i=1; i<=n; i=i+5){
        printf("Hello pw\n");
    }
    return 0;
}