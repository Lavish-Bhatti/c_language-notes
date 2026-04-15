#include <stdio.h>
#include <string.h>

int main(){
    char str[] = "college wallah";
    char *ptr = str; //store address to pcharacter pointer!
    //ptr stands for address!
    //*ptr stands for fetching values!
    printf("%p", ptr);
    return 0;
}