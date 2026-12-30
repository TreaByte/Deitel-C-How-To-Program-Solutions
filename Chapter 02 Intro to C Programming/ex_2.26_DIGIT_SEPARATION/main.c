#include <stdio.h>
#include <stdlib.h>

int main()
{
    /*Write a program that inputs a five digit number,
    separates the number into its individual digits and
    displays the digits separated by each other by 3 spaces each*/

    int num;
    int n1, n2, n3, n4, n5;

    //FIRST METHOD!!!!!!!!!!!!!!!!!!!!!
    printf("Enter a 5 digit number: ");
    scanf("%d", &num);

    n1=num%10;
    num=num/10;

    n2=num%10;
    num=num/10;

    n3=num%10;
    num=num/10;

    n4=num%10;
    num=num/10;

    n5=num%10;

    printf("%d   %d   %d   %d   %d", n5, n4, n3, n2, n1);

    //SECOND METHOD!!!!!!!!!!!!!!!!!!!!!!
    printf("\nEnter a 5 digit number: ");
    scanf("%d", &num);

    n1=num/10000;
    n2=(num/1000)%10;
    n3=(num/100)%10;
    n4=(num/10)%10;
    n5=num%10;

    printf("%d   %d   %d   %d   %d", n1,n2,n3,n4,n5);

    return 0;
}
