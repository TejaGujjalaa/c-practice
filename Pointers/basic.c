#include <stdio.h>

int main()
{
    int i = 10;

    int *ptr = &i;

    printf("Value of i: %d\n", i);
    printf("Address of i: %p\n", ptr);
    printf("Value of i using pointer: %d\n", *ptr);

    return 0;
}
