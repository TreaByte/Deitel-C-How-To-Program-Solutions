#include <stdio.h>
#include <stdlib.h>

int main()
{
    /* Write a program that reads 2 integers
    from the user  then displays their sum, product, diff,
    quotient and remainder*/

    int a, b;
    printf("Enter a: ");
    scanf("%d", &a);

    printf("Enter b: ");
    scanf("%d", &b);

    if(b==0)
        puts("Division by 0 not possible!");

    printf(" Their sum is %d\n Their difference is %d\n Their product is %d\n Their quotient is %d\n Their remainder is %d", a+b, a-b,
           a*b, a/b, a%b);

    return 0;
}
