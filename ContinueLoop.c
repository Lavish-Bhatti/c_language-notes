#include <stdio.h>

int main(){
    for (int i =1; i<=100; i++){
        if(i % 2 !=0){
            continue;  
            //continue skip the code to go to another line , when if condition become true: 
        }
        printf("%d\n", i); 
    }
    return 0;
}