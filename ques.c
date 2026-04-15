// #include <stdio.h>

// int main(){
//     int n;
//     printf("enter number : ");
//     scanf("%d", &n);
//     int count = 0;
//     while(n!=0){
//         n = n/10;
//         count ++;

//     }
//     printf("the no of digit : %d", count);
//     return 0;
// }
// // WAP a program to sum of a digit?
// int main(){
//     int n;
//     printf("enter a number : ");
//     scanf("%d", &n);
//     int sum = 0;
//     int lastdigit = 0;
//     while(n!=0){
//         lastdigit = n%10;
//         sum = sum + lastdigit;
//         n = n/10;
//     }
//     printf("the sum of digits is %d", sum);
//     return 0;

// }
// #include <stdio.h>

// int main(){
//     int n;
//     printf("Enter a number : ");
//     scanf("%d", &n);
//     int r = 0;
//     while(n>0){
//         r = r*10;
//         r = r + (n%10);
//         n = n/10;
//     }
//     printf("The reversed number is %d\n", r);
//     return 0;
// }

// WAP to print the sum of given number and it's reverse.
// #include <stdio.h>

// int main(){
//     int n;
//     printf("Enter a number : ");
//     scanf("%d", &n);
//     int original = n;
//     int r = 0;
//     while(n>0){
//         r = r*10;
//         r = r + (n%10);
//         n = n/10;
//     }
//     int s = r + original;
//     printf("The reversed number is %d\n", r);
//     printf("The sum of given number and reversed number is : %d", s);
//     return 0;
// }
//  sum of series 
// 1-2+3-4........upto n terms
// #include <stdio.h>

// int main(){
//     int n;
//     printf("the number is : ");
//     scanf("%d", &n);
//     int sum =0;
//     for(int i=0; i<=n; i++){
//         if(i%2!=0) sum = sum + i;
//         else sum = sum - i;
//     }
//     printf("the sum is %d", sum);
//     return 0;
// }

// ques: print the factorial of a given number 'n'.

// #include <stdio.h>

// int main(){
//     int n;
//     printf("enter a number : ");
//     scanf("%d", &n);
//     int factorial = 1;
//     for(int i = 1; i<=n; i++){
//         factorial = factorial * i;
//     }
//     printf("the factorial is : %d", factorial);
//     return 0;
// }

// print the factorials of first 'n' numbers:

#include <stdio.h>

int main(){
    int n;
    printf("enter a number : ");
    scanf("%d",&n);

    int product =1;
    for(int i=1; i<=n; i++){
        product = product * i;
        
    }printf("The factorial of %d is : %d\n", n, product);
    return 0;
}