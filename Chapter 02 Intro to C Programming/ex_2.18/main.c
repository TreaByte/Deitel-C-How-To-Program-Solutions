#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a, b;

    printf("Enter a: ");
    scanf("%d", &a);

    printf("Enter b: ");
    scanf("%d", &b);

    if(a==b)
        printf("%d is equal to %d", a, b);

    if (a>b)
        printf("%d is larger than %d", a,b);

    if(a<b)
        printf("%d is larger than %d", b, a);

    return 0;
}
