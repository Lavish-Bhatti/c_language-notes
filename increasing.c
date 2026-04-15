#include <stdio.h>

void increasing(int x ,int n){
    if(x>n) return; //code stop after return 
    printf("%d\n", x);
    increasing(x+1, n); //calling function again & again before return
    return ;
}
int main(){
    int n;
    printf("enter a number : ");
    scanf("%d", &n);
    increasing(1,n);
    return 0;
}