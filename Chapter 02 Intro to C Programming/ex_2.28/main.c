#include <stdio.h>
#include <stdlib.h>

int main()
{
    //SORT IN ASCENDING ORDER (smallest comes first, then largest)

    //FIRST METHOD WITH TEMP!!!
    int a, b, c, t;
    printf("Enter three int numbers: ");
    scanf("%d%d%d", &a,&b,&c);

    if(a>b)  //swap a with b
    {
        t=a;
        a=b;
        b=t;
    }

    if(a>c)  //swap a with c
    {
        t=a;
        a=c;
        c=t;
    }

    if(b>c)  //order b and c (remaining nr)
    {
        t=b;
        b=c;
        c=t;
    }

    printf("IN ASCENDING ORDER %d  %d  %d", a, b, c);

    //SECOND METHOD WITHOUT TEMP!!!!!!!!!!!
    printf("\nEnter three int numbers: ");
    scanf("%d%d%d", &a, &b, &c);

    if(a>b)
    {
        a=a+b;
        b=a-b;
        a=a-b;
    }

    if(a>c)
    {
        a=a+c;
        c=a-c;
        a=a-c;
    }

    if(b>c)
    {
        b=b+c;
        c=b-c;
        b=b-c;
    }
    printf("IN ASCENDING ORDER %d  %d  %d", a, b, c);
    return 0;
}
