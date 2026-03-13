#include <stdio.h>
int main()
{
    int a;
    printf("enter number a");
    scanf("%d", &a);
    int b;
    printf("enter number b");
    scanf("%d", &b);
    int c;
    printf("enter number c");
    scanf("%d", &c);
    if (a > b && a > c)
    {
        printf("a is grater");
    }
    if (b > a && b > c)
    {
        printf("b is greater");
    }
    if (c > a && c > b)
    {
        printf("c is greater");
    }
    else
    {
        printf("3 diigits are equal");
    }
    return 0;
}