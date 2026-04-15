#include <stdio.h>

int main(){
    int n;
    printf("enter no. of rows : ");
    scanf("%d", &n);
    for(int i=1; i<=n; i++){
        for(int j=1; j<=i; j++){
            if(i%2==0 && j%2==0){
                printf("1 ");
            }if(i%2!=0 && j%2!=0){
                printf("1 ");
            }if(i%2==0 && j%2!=0){
                printf("0 ");
            }if(i%2!=0 && j%2==0){
                printf("0 ");
            }
        }printf("\n");
    }
}