
#include<stdio.h>
#include<string.h>

int main(){
    char s1[30];
    char s2[30];

    printf("enter your first name: ");
    scanf("%29s", s1);
    printf("enter your surname: ");
    scanf("%29s", s2);

    strcat(s1, s2);
    printf("Your full name  is : %s", s1);
    return 0;
}
