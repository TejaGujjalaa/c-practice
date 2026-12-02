#include<stdio.h>
int main(void)
{
  int marks[5],i,sum=0;
  float avg;

  printf("enter marks: ");
  for(i=0;i<5;i++)
    {
      scanf("%d", &marks[i]);
      sum += marks[i];
    }
  avg = sum/5.0;
  
  printf("Sum = %d", sum);
  printf("\nAverage = %.2f", avg);

  return 0;
}
