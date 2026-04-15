#include <stdio.h>

int main(){
    int n,i,j,k,l;
    printf("enter a number : ");
    scanf("%d", &n);
    int nsp = n/2;  // variable
    int nst = 1; // variable
    int ml = n/2 + 1; // variable
    for(int i=1; i<=n; i++){
         
        for(int j=1; j<=nsp; j++){
            printf(" ");
        }
        for(int k=1; k<=nst; k++){
            printf("*");
        }
        if(i<ml){
            nsp--;
            nst+=2;
        }
        else{
            nsp++;
            nst-=2;
        }
        printf("\n");
        
    }
}