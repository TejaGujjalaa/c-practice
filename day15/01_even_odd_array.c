#include<stdio.h>
#define SIZE 10
int main(void)
{
  int a[SIZE],i,even=0,odd=0;
  printf("enter 10 interger elements: ");

  for(i=0;i<SIZE;i++)
    {
      scanf("%d", &a[i]);
      if(a[i] %2 == 0)
      {
        even++;
      }
      else
      {
        odd++;
          }
    }
  printf("Even : %d",even);
  printf("\nodd : %d",odd);
  return 0;
    
}
