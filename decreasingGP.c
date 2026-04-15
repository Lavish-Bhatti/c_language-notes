#include <stdio.h>

int main() {
    float a = 100;
    for (int i = 1; a > 0; i++) { 
        printf("%.1f\n", a);
        a = a / 2;
        if(a<1) break;
    }
    return 0;
}
