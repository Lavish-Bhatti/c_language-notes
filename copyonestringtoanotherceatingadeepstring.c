#include <stdio.h>
#include <string.h>
int main(){
    char s1[] = "lavish bhatti";
    char s2[] = s1; // shows error two string can't be copy like that;
    s2[0] = 'M';
    printf("%s\n", s1);
    printf("%s",s2);
}