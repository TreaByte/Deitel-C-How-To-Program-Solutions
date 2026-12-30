#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a,b;
    printf("Enter 2 numbers: ");
    scanf("%d%d", &a, &b);

    if(a==0 || b==0)
        printf("0 cannnot be a multiple???idk");

    if(a==b)
        printf("Multiples. They are the same nr.");

    if(a>b){

        if(a%b==0)
        printf("%d is multiple of %d", a, b);

        if(a%b!=0)
            printf("Not multiples");
    }

    if(b>a){

        if(b%a==0)
        printf("%d is multiple of %d", b, a);

        if(b%a!=0)
            printf("Not multiples");
    }

    return 0;
}
