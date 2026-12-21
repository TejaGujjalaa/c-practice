#include <stdio.h>

void double_values(int *ptr, int size);

int main() {
    int arr[4] = {2, 5, 8, 10};

    double_values(arr, 4);

    for (int i = 0; i < 4; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}

void double_values(int *ptr, int size) {
    for (int i = 0; i < size; i++) {
        ptr[i] = ptr[i] * 2;
    }
}
