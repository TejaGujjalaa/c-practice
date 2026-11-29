#include <stdio.h>

/* 1. Prototypes: tell the compiler about functions before main */
int max(int a, int b);
int areaOfRectangle(int length, int width);
void callByValue(int x);
int factorial(int n);
int power(int base, int exp);

int main(void) {
    int n = 5;

    printf("max(7, 3) = %d\n", max(7, 3));
    printf("area(4, 6) = %d\n", areaOfRectangle(4, 6));

    callByValue(n);
    printf("n after callByValue = %d\n", n);   /* still 5 */

    printf("5! = %d\n", factorial(5));
    printf("2^5 = %d\n", power(2, 5));
    return 0;
}

/* 2. Definitions: return type, name, parameters, body */
int max(int a, int b) {
    return a > b ? a : b;
}

int areaOfRectangle(int length, int width) {
    return length * width;
}

/* 3. void = returns nothing; x is a copy of the caller's value */
void callByValue(int x) {
    x = x + 10;
    printf("inside callByValue, x = %d\n", x);   /* 15 */
}

/* 4. Recursion: a base case plus a smaller version of the problem */
int factorial(int n) {
    if (n <= 1) return 1;
    return n * factorial(n - 1);
}

int power(int base, int exp) {
    if (exp == 0) return 1;
    return base * power(base, exp - 1);
}