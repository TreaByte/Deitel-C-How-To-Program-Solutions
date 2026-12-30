#include <stdio.h>
#include <stdlib.h>

int main()
{
    //ex 2.22

    int a;
    printf("Enter a nmber: ");
    scanf("%d", &a);

    if(a%2==0)
        printf("Even");
    if(a%2!=0)
        printf("Odd");

    return 0;
}
