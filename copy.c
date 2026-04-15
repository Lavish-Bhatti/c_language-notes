#include <stdio.h>
#include <string.h>
int main(){
    char s1[] = "hysics wallah";
    char *s2 = s1;//indivial character change also knows as shallow copy
    s1[0] = 'm';
    printf("%s", s2);
}