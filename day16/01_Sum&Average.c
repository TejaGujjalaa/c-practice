#include <stdio.h>

double sum(double arr[], int n);
double maxVal(double arr[], int n);

int main(void) {
    int n;

    printf("Enter n: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid count.\n");
        return 1;
    }

    double arr[n];

    for (int i = 0; i < n; i++) {
        printf("Enter element %d: ", i + 1);
        scanf("%lf", &arr[i]);
    }

    printf("Sum: %.2lf\n", sum(arr, n));
    printf("Maximum: %.2lf\n", maxVal(arr, n));

    return 0;
}

double sum(double arr[], int n) {
    if (n == 0) {
        return 0.0;
    }
    return arr[n - 1] + sum(arr, n - 1);
}

double maxVal(double arr[], int n) {
    if (n == 1) {
        return arr[0];
    }

    double restMax = maxVal(arr, n - 1);
    return (arr[n - 1] > restMax) ? arr[n - 1] : restMax;
}
