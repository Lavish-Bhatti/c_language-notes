#include<stdio.h>
#include <string.h>
int main(){
    char str[40];
    scanf("%[^\n]s", str); //only the first word will considered!
    
    gets(str);//taking input from user !
    printf("your inout is %s",str);//& not use for taking input from user!
    puts(str);//puts only use to print strings!

    return 0;
}