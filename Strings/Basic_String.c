#include <stdio.h>
#include <string.h>

int main(void) {
    char name[20];

    printf("enter your name: ");
    if (fgets(name, sizeof(name), stdin) == NULL) {
        return 1;
    }

    /* Remove newline if present */
    name[strcspn(name, "\n")] = '\0';

    printf("%s", name);
    puts(name);
    puts(name);

    return 0;
}
