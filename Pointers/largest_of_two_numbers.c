#include <stdio.h>

int main()
{
    int a, b;
    int *p1, *p2;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    p1 = &a;
    p2 = &b;

    if (*p1 > *p2)
    {
        printf("Largest number is: %d", *p1);
    }
    else if (*p2 > *p1)
    {
        printf("Largest number is: %d", *p2);
    }
    else
    {
        printf("Both numbers are equal");
    }

    return 0;
}
