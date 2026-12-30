#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a, b, c;

    printf("Enter 3 different integers: ");
    scanf(" %d %d %d",&a,&b,&c);

    printf("Sum is %d\n", a+b+c);
    printf("Average is %.2f\n", (float)(a+b+c)/3);
    printf("Product is %d\n",a*b*c);

    if(a<b && a<c)
        printf("Smallest is %d\n", a);

    if(b<c && b<a)
        printf("Smallest is %d\n", b);

    if(c<a && c<b)
        printf("Smallest is %d\n", c);

    if(a>b && a>c)
        printf("Largest is %d\n", a);

    if(b>c && b>a)
        printf("Largest is %d\n", b);

    if(c>a && c>b)
        printf("Largest is %d\n", c);

    return 0;
}
