#include <stdio.h>

int subsetSum(int arr[], int n, int index, int target, int subset[], int size) {
    if (target == 0) {
        printf("Subset found: ");
        for (int i = 0; i < size; i++) {
            printf("%d ", subset[i]);
        }
        printf("\n");
        return 1;
    }

    return subsetSum(arr, n, index + 1, target, subset, size);
}

int main(void) {
    int n, target;

    printf("How many numbers? ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d numbers: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Target sum: ");
    scanf("%d", &target);

    int subset[n];
    int found = subsetSum(arr, n, 0, target, subset, 0);

    if (found) {
        printf("Result: 1\n");
    } else {
        printf("No subset found.\nResult: 0\n");
    }

    return 0;
}
