#include <stdio.h>

void funct(int num, int b);

int main(void) {
    int num, ch;

    printf("enter a decimal number: \n");
    if (scanf("%d", &num) != 1) {
        return 1;
    }

    printf("1.Binary\n2.Octal\n3.Hexadecimal\n");
    printf("enter your choice: ");
    if (scanf("%d", &ch) != 1) {
        return 1;
    }

    switch (ch) {
        case 1:
            printf("Binary equivalent is: ");
            funct(num, 2);
            break;
        case 2:
            printf("Octal equivalent is: ");
            funct(num, 8);
            break;
        case 3:
            printf("Hexadecimal equivalent is: ");
            funct(num, 16);
            break;
        default:
            printf("Invalid choice");
            break;
    }

    printf("\n");
    return 0;
}

void funct(int num, int b) {
    int i = 0, j, rem;
    char arr[20];

    if (num == 0) {
        printf("0");
        return;
    }

    while (num > 0) {
        rem = num % b;
        num /= b;
        if (rem > 9 && rem < 16) {
            arr[i++] = rem - 10 + 'A';
        } else {
            arr[i++] = rem + '0';
        }
    }

    for (j = i - 1; j >= 0; j--) {
        printf("%c", arr[j]);
    }
}
