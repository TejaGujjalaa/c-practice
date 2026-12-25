#include <stdio.h>

// Print array using pointer increment (p++)
void printArray(int *p, int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", *p);
        p++;                      
    }
    printf("\n");
}

// Print array in reverse using pointer decrement (p--)
void printReverse(int *p, int n) {
    p = p + n - 1;                 
    for (int i = 0; i < n; i++) {
        printf("%d ", *p);
        p--;                       
    }
    printf("\n");
}

// Reverse array in place: recursion + two pointers
void reverse(int *left, int *right) {
    if (left >= right) return;    

    int temp = *left;              
    *left = *right;
    *right = temp;

    reverse(left + 1, right - 1); 
}

// Palindrome check: recursion + two pointers
int isPalindrome(int *left, int *right) {
    if (left >= right) return 1;           
    if (*left != *right) return 0;         
    return isPalindrome(left + 1, right - 1);
}

int main() {
    int n;
    printf("Enter size: ");
    scanf("%d", &n);

    int arr[100];
    printf("Enter %d numbers: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("\nOriginal (p++):        ");
    printArray(arr, n);

    printf("Backward (p--):        ");
    printReverse(arr, n);

    if (isPalindrome(arr, arr + n - 1))
        printf("Palindrome?            Yes\n");
    else
        printf("Palindrome?            No\n");

    reverse(arr, arr + n - 1);

    printf("After reverse:         ");
    printArray(arr, n);

    return 0;
}
