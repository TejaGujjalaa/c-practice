#include<stdio.h>
int main()
{
    int marks[5]={70,80,75,88,92};
    int n = sizeof(marks) / sizeof(marks[0]);
    int sum = 0 ;
    int max = marks[0];

    for(int i=0; i<n; i++)
    {
        printf("marks[%d], %d\n", i, marks[i]);
        sum += marks[0];
        if(marks[i] > max) max = marks[i];
    }
    printf("Sum = %d\nMax = %d\nAverage=%.2f", sum,max, (float)sum/n);
}
