#include <stdio.h>

int main(void) {
    int a[5];
    int n = sizeof(a) / sizeof(a[0]);
    int smallest, evens = 0;

    printf("Enter %d numbers: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    printf("Reverse: ");
    for (int i = n - 1; i >= 0; i--) {
        printf("%d ", a[i]);
    }
    printf("\n");

    smallest = a[0];
    for (int i = 0; i < n; i++) {
        if (a[i] < smallest) smallest = a[i];
        if (a[i] % 2 == 0) evens++;
    }

    printf("Smallest = %d\n", smallest);
    printf("Even count = %d\n", evens);
    return 0;
}
